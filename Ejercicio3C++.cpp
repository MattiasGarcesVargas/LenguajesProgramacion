// Ejercicio3C++
#include <iostream>
using namespace std;

int main() {
    string sucursales[25] = {
        "Sucursal Ambato", "Sucursal Quito", "Sucursal Latacunga", "Sucursal Pelileo", "Sucursal Guayaquil",
    "Sucursal Carchi", "Sucursal Riobamba", "Sucursal Loja", "Sucursal Patate", "Sucursal Baños",
    "Sucursal Puyo", "Sucursal Orellana", "Sucursal Sucumbios", "Sucursal Babahoyo", "Sucursal Portoviejo",
    "Sucursal Manabi", "Sucursal Esmeraldas", "Sucursal Pillaro", "Sucursal Ibarra", "Sucursal Machala",
    "Sucursal Machali", "Sucursal Cuenca", "Sucursal Zamora", "Sucursal Tena", "Sucursal Napo"
    };

    int ventas[25] = {
        3200, 4500, 2900, 4100, 3600,
        5000, 2700, 3300, 3900, 4700,
        3100, 4300, 2800, 3500, 4600,
        3000, 4400, 3400, 3800, 4200,
        3100, 3900, 3700, 4100, 4800
    };

    int suma = 0;
    for (int i = 0; i < 25; i++) {
        suma += ventas[i];
    }

    double promedio = suma / 25.0;
    cout << "Promedio de ventas: " << promedio << endl;

    cout << "Sucursales con ventas mayores al promedio:" << endl;
    for (int i = 0; i < 25; i++) {
        if (ventas[i] > promedio)
            cout << sucursales[i] << " - " << ventas[i] << endl;
    }

    return 0;
}
