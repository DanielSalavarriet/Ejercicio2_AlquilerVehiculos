#include <iostream>
#include "../include/SistemaAlquiler.h"
#include "../include/Auto.h"
#include "../include/Bicicleta.h"

int main() {
    SistemaAlquiler sistema;

    // Crear vehículos
    sistema.agregarVehiculo(new Auto("Toyota", "Corolla", "ABC123", 5));
    sistema.agregarVehiculo(new Auto("Honda", "Civic", "XYZ987", 4));

    sistema.agregarVehiculo(new Bicicleta("Trek", "FX 3", "BICI01", false));
    sistema.agregarVehiculo(new Bicicleta("Specialized", "Turbo Vado", "E-BIKE2", true));

    std::cout << "🚘 Vehículos disponibles para alquiler:\n";
    sistema.mostrarVehiculos();

    return 0;
}

