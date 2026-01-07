#include <iostream>
#include "BrazoRobotico.h"

int main() {
    BrazoRobotico b;
    std::cout << "Pos: (" << b.getX() << "," << b.getY() << "," << b.getZ() << ")\n";
    b.mover(1.0, 2.0, 3.0);
    b.coger();
    std::cout << "Pos: (" << b.getX() << "," << b.getY() << "," << b.getZ() << ")\n";
    std::cout << "Sujetando: " << (b.estaSujetando() ? "si" : "no") << "\n";
    b.soltar();
    return 0;
}

