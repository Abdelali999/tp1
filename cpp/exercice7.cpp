#include <chrono>
#include <iostream>

int main() {
    auto debut = std::chrono::steady_clock::now();
    long long somme = 0;
    for (int entier = 0; entier < 10_000_000; ++entier) {
        somme += entier % 7;
    }
    auto fin = std::chrono::steady_clock::now();

    std::chrono::duration<double, std::milli> duree = fin - debut;
    std::cout << "Somme : " << somme << '\n';
    std::cout << "Duree : " << duree.count() << " ms\n";
    return 0;
}
