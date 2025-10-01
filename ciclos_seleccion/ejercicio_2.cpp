#include <iostream>
using namespace std;

int main() {
    int opcion;

    cout << "Menú de opciones:" << endl;
    cout << "1. Sumar 2 números" << endl;
    cout << "2. Restar 2 números" << endl;
    cout << "3. Salir" << endl;
    cout << "Seleccione una opción: ";
    cin >> opcion;

    // Selección usando switch-case
    switch (opcion) {
        case 1: {
            int a, b;
            cout << "Ingrese dos números: ";
            cin >> a >> b;
            cout << "Resultado de la suma: " << a + b << endl;
            break;
        }
        case 2: {
            int a, b;
            cout << "Ingrese dos números: ";
            cin >> a >> b;
            cout << "Resultado de la resta: " << a - b << endl;
            break;
        }
        case 3:
            cout << "Saliendo del programa..." << endl;
            break;
        default:
            cout << "Opción no válida." << endl;
    }

    return 0; // Fin del programa
}
