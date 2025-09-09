// Ejercicio1C++
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int suma = 0;
    int valores[10];

    for (int i = 0; i < 10; i++) {
        valores[i] = 1 + rand() % 10;
        suma += valores[i];
    }

    double promedio = suma / 10.0;

    cout << "Valores generados: ";
    for (int i = 0; i < 10; i++)
        cout << valores[i] << " ";
    cout << endl;

    cout << "Suma: " << suma << endl;
    cout << "Promedio: " << promedio << endl;

    return 0;
}

