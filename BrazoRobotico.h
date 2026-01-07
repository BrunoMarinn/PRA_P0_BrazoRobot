#ifndef BRAZO_ROBOTICO_H
#define BRAZO_ROBOTICO_H

class BrazoRobotico {
private:
    double x, y, z;
    bool sujetando;

public:
    BrazoRobotico();

    double getX() const;
    double getY() const;
    double getZ() const;
    bool  estaSujetando() const;

    void coger();
    void soltar();
    void mover(double nx, double ny, double nz);
};

#endif

