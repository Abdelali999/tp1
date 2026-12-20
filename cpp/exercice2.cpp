#include <iostream>

int main() {
    int etudiants = 32;
    double moyenne = 12.75;
    const char* filiere = "SD-RCC";
    bool admis = true;

    std::cout << etudiants << ' ' << moyenne << ' ' << filiere << ' ' << admis << '\n';
    std::cout << std::boolalpha << admis << '\n';

    // etudiants = "trente-deux"; // Typage statique : ne compile pas.

    std::cout << "7 / 2 = " << 7 / 2 << '\n';
    std::cout << "7.0 / 2 = " << 7.0 / 2 << '\n';
    std::cout << "7 % 2 = " << 7 % 2 << '\n';

    int entier = 2147483647;
    std::cout << "2147483647 + 1 = " << entier + 1 << '\n';

    long long entierLong = 2147483647LL;
    std::cout << "Version 64 bits : " << entierLong + 1 << '\n';
    return 0;
}
