#include "etudiant.hpp"
#include <iostream>
#include <iomanip>

int main() {
    Etudiant etudiant("R130456789", "El Idrissi", "Amine");

    etudiant.ajouterNote(12.5);
    etudiant.ajouterNote(9.0);
    etudiant.ajouterNote(14.0);

    std::cout << etudiant.affichage() << '\n';
    std::cout << "Moyenne : " << std::fixed << std::setprecision(2)
              << etudiant.moyenne()
              << " - admis : " << (etudiant.estAdmis() ? "oui" : "non") << '\n';

    try {
        etudiant.ajouterNote(25);
    } catch (const std::invalid_argument& erreur) {
        std::cout << "Erreur : " << erreur.what() << '\n';
    }
    return 0;
}
