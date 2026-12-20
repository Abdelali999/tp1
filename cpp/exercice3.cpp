#include <iostream>
#include <stdexcept>
#include <vector>
#include <iomanip>

double moyenne(const std::vector<double>& notes) {
    if (notes.empty()) throw std::invalid_argument("la collection de notes est vide");
    double somme = 0.0;
    for (double note : notes) somme += note;
    return somme / notes.size();
}

std::string mention(double valeur) {
    if (valeur >= 16) return "Tres bien";
    if (valeur >= 14) return "Bien";
    if (valeur >= 12) return "Assez bien";
    if (valeur >= 10) return "Passable";
    return "Ajourne";
}

int main() {
    std::vector<double> notes = {12.5, 9.0, 14.0, 16.5};

    for (std::size_t i = 0; i < notes.size(); ++i) {
        std::cout << "Note " << i + 1 << " : " << std::fixed << std::setprecision(1)
                  << notes[i] << '\n';
    }

    double valeur = moyenne(notes);
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Moyenne : " << valeur << " (" << mention(valeur) << ")\n";

    notes.push_back(11.0);
    valeur = moyenne(notes);
    std::cout << notes.size() << " notes, moyenne : " << valeur << '\n';

    // Operateur [] : comportement indefini hors limites.
    // Methode at() : exception avec message propre.
    try {
        std::cout << notes.at(10) << '\n';
    } catch (const std::out_of_range& erreur) {
        std::cout << "Erreur : " << erreur.what() << '\n';
    }
    return 0;
}
