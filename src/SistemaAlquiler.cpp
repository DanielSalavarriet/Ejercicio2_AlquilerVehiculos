#include <iostream>
#include "../include/SistemaAlquiler.h"

SistemaAlquiler::~SistemaAlquiler() {
    for (auto v : vehiculos)
        delete v;
}

void SistemaAlquiler::agregarVehiculo(Vehiculo* v) {
    vehiculos.push_back(v);
}

void SistemaAlquiler::mostrarVehiculos() const {
    for (auto v : vehiculos)
        v->mostrarInfo();
}
