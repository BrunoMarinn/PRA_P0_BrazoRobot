#include "BrazoRobotico.h"

BrazoRobotico::BrazoRobotico() : x(0), y(0), z(0), sujetando(false) {}

double BrazoRobotico::getX() const { return x; }
double BrazoRobotico::getY() const { return y; }
double BrazoRobotico::getZ() const { return z; }
bool BrazoRobotico::estaSujetando() const { return sujetando; }

void BrazoRobotico::coger() { sujetando = true; }
void BrazoRobotico::soltar() { sujetando = false; }

void BrazoRobotico::mover(double nx, double ny, double nz) {
    x = nx; y = ny; z = nz;
}

