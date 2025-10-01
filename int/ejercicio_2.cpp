#include <iostream>
using namespace std;

int main() {
    int numero, suma = 0;

    cout << "Ingrese un número entero: ";
    cin >> numero;

    // Mientras el número sea mayor que 0
    while (numero > 0) {
        int digito = numero % 10; // Obtenemos el último dígito
        suma += digito;           // Lo sumamos
        numero /= 10;             // Eliminamos el último dígito
    }

    cout << "La suma de los dígitos es: " << suma << endl;

    return 0;
}
