#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    string nombres[3] = {"Ana", "Luis", "Maria"};
    float notas[3] = {4.5, 3.7, 4.9};
    float suma = 0;

    cout << left << setw(10) << "Nombre" << setw(10) << "Nota" << endl;
    cout << "---------------------" << endl;

    // Recorremos las notas y mostramos los datos alineados
    for (int i = 0; i < 3; i++) {
        cout << left << setw(10) << nombres[i] 
             << setw(10) << notas[i] << endl;
        suma += notas[i];
    }

    // Calculamos el promedio
    float promedio = suma / 3;

    cout << "---------------------" << endl;
    cout << "Promedio general: " << fixed << setprecision(2) << promedio << endl;

    return 0; // Fin del programa
}
