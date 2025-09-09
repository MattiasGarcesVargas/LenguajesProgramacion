// Ejercicio2C++
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int pares = 0, impares = 0;

    for (int i = 0; i < 500; i++) {
        int valor = 50 + rand() % 51;
        if (valor % 2 == 0)
            pares++;
        else
            impares++;
    }

    cout << "Cantidad de numeros pares: " << pares << endl;
    cout << "Cantidad de numeros impares: " << impares << endl;

    return 0;
}
