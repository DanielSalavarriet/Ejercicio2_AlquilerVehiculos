#include "../include/Bicicleta.h"
#include <iostream>
using namespace std;

Bicicleta::Bicicleta(string m, string mo, string p, bool e)
    : Vehiculo(m, mo, p), electrica(e) {}

void Bicicleta::mostrarInfo() const {
    Vehiculo::mostrarInfo();
    cout << "   Tipo: " << (electrica ? "Eléctrica" : "Convencional") << endl;
}

