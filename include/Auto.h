#ifndef AUTO_H
#define AUTO_H

#include "Vehiculo.h"
#include <string>
using namespace std;

class Auto : public Vehiculo {
    int capacidadPasajeros;

public:
    Auto(const string& m, const string& mo, const string& p, int capacidad);

    void mostrarInfo() const override;
};

#endif
