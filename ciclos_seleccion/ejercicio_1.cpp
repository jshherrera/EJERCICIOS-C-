#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese un número: ";
    cin >> n;

    // Selección múltiple con if-else
    if (n > 0) {
        cout << "El número es positivo." << endl;
    } else if (n < 0) {
        cout << "El número es negativo." << endl;
    } else {
        cout << "El número es cero." << endl;
    }

    return 0; // Fin del programa
}
