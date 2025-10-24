#include "../include/Auto.h"
#include <iostream>
using namespace std;

Auto::Auto(const string& m, const string& mo, const string& p, int capacidad)
    : Vehiculo(m, mo, p), capacidadPasajeros(capacidad) {}

void Auto::mostrarInfo() const {
    cout << "🚗 Auto -> ";
    Vehiculo::mostrarInfo();
    cout << "   Capacidad: " << capacidadPasajeros << " pasajeros" << endl;
}
