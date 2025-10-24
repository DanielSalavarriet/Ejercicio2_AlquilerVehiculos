#ifndef VEHICULO_H
#define VEHICULO_H

#include <string>
using namespace std;

class Vehiculo {
protected:
    string marca;
    string modelo;
    string placa;
    bool disponible;

public:
    Vehiculo(string m, string mo, string p);

    virtual void mostrarInfo() const;
    bool estaDisponible() const;
    void alquilar();
    void devolver();

    virtual ~Vehiculo() = default;
};

#endif

