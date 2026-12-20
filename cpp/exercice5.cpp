#include "etudiant.hpp"
#include <iostream>

void bonusParValeur(Etudiant etudiant) {
    etudiant.ajouterNote(20);
}

void bonusParReference(Etudiant& etudiant) {
    etudiant.ajouterNote(20);
}

int main() {
    Etudiant e1("R130456789", "El Idrissi", "Amine");
    e1.ajouterNote(12);

    Etudiant e2 = e1;
    e2.ajouterNote(15);
    std::cout << "Etape 1 : " << e1.nombreNotes() << " " << e2.nombreNotes() << '\n';
    std::cout << "e1 == e2 : " << (e1 == e2) << '\n';

    Etudiant e3 = e1;
    e3.ajouterNote(18);
    std::cout << "Etape 2 : " << e1.nombreNotes() << " " << e3.nombreNotes() << '\n';

    bonusParValeur(e1);
    std::cout << "Apres bonus par valeur : " << e1.nombreNotes() << '\n';

    bonusParReference(e1);
    std::cout << "Apres bonus par reference : " << e1.nombreNotes() << '\n';
    return 0;
}
