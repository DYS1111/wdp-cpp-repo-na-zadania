#include <iostream>

int stan = 0; // Zmienna globalna

void zwiekszStan() {
    ++stan;
}

void zmniejszStan() {
    --stan;
}

int main() {
    zwiekszStan();
    zmniejszStan();
    zwiekszStan();

    std::cout << "Aktualny stan: " << stan << '\n';
    return 0;
}
