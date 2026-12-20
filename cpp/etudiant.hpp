#ifndef ETUDIANT_HPP
#define ETUDIANT_HPP

#include <stdexcept>
#include <string>
#include <vector>

class Etudiant {
private:
    std::string cne_;
    std::string nom_;
    std::string prenom_;
    std::vector<double> notes_;

public:
    static constexpr double SEUIL_VALIDATION = 10.0;

    Etudiant(const std::string& cne, const std::string& nom, const std::string& prenom)
        : cne_(cne), nom_(nom), prenom_(prenom) {}

    Etudiant(const Etudiant& autre)
        : cne_(autre.cne_), nom_(autre.nom_), prenom_(autre.prenom_), notes_(autre.notes_) {}

    void ajouterNote(double note) {
        if (note < 0.0 || note > 20.0) {
            throw std::invalid_argument("note invalide : " + std::to_string(static_cast<int>(note)));
        }
        notes_.push_back(note);
    }

    int nombreNotes() const {
        return static_cast<int>(notes_.size());
    }

    double moyenne() const {
        if (notes_.empty()) return 0.0;
        double somme = 0.0;
        for (double note : notes_) somme += note;
        return somme / notes_.size();
    }

    bool estAdmis() const {
        return moyenne() >= SEUIL_VALIDATION;
    }

    std::string affichage() const {
        return "Etudiant " + cne_ + " : " + prenom_ + " " + nom_;
    }

    bool operator==(const Etudiant& autre) const {
        return cne_ == autre.cne_;
    }

    bool operator!=(const Etudiant& autre) const {
        return !(*this == autre);
    }
};

#include <ostream>

inline std::ostream& operator<<(std::ostream& sortie, const Etudiant& etudiant) {
    return sortie << etudiant.affichage();
}

#endif
