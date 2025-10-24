#ifndef SISTEMAALQUILER_H
#define SISTEMAALQUILER_H

#include <vector>
#include "Vehiculo.h"

class SistemaAlquiler {
private:
    std::vector<Vehiculo*> vehiculos;

public:
    ~SistemaAlquiler();
    void agregarVehiculo(Vehiculo* v);
    void mostrarVehiculos() const;
};

#endif
