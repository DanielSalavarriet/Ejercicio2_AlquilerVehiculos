#ifndef BICICLETA_H
#define BICICLETA_H

#include "Vehiculo.h"
#include <string>
using namespace std;

class Bicicleta : public Vehiculo {
private:
    bool electrica;  // true si es eléctrica, false si es convencional

public:
    Bicicleta(string m, string mo, string p, bool e);

    void mostrarInfo() const override;
};

#endif

