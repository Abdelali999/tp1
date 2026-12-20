#include "etudiant.hpp"
#include <iostream>
#include <string>

int main() {
    Etudiant a("R130456789", "El Idrissi", "Amine");
    Etudiant& b = a;
    Etudiant c(a);
    Etudiant d("R135551234", "El Idrissi", "Amine");

    std::cout << "Identite a == b : " << (&a == &b) << '\n';
    std::cout << "Identite a == c : " << (&a == &c) << '\n';
    std::cout << "Identite a == d : " << (&a == &d) << '\n';
    std::cout << "Egalite a == b : " << (a == b) << '\n';
    std::cout << "Egalite a == c : " << (a == c) << '\n';
    std::cout << "Egalite a == d : " << (a == d) << '\n';
    std::cout << "Affichage objet : " << a << '\n';

    std::string s1 = "ESTK";
    std::string s2 = std::string("ESTK");
    std::cout << "Chaines meme contenu : " << (s1 == s2) << '\n';
    return 0;
}
