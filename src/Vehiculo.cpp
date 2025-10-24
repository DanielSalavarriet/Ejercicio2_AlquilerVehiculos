#include "../include/Vehiculo.h"
#include <iostream>
using namespace std;

Vehiculo::Vehiculo(string m, string mo, string p)
    : marca(m), modelo(mo), placa(p), disponible(true) {}

void Vehiculo::mostrarInfo() const {
    cout << "Marca: " << marca
         << " | Modelo: " << modelo
         << " | Placa: " << placa
         << " | Disponible: " << (disponible ? "Sí" : "No") << endl;
}

bool Vehiculo::estaDisponible() const {
    return disponible;
}

void Vehiculo::alquilar() {
    disponible = false;
}

void Vehiculo::devolver() {
    disponible = true;
}
