#include <iostream>
using namespace std;

int main() {
    int n;
    bool esPrimo = true;

    cout << "Ingrese un número entero: ";
    cin >> n;

    if (n <= 1) {
        esPrimo = false; // Los números <= 1 no son primos
    } else {
        for (int i = 2; i <= n / 2; i++) {
            if (n % i == 0) { // Si se divide entre otro número, no es primo
                esPrimo = false;
                break;
            }
        }
    }

    if (esPrimo) cout << n << " es primo." << endl;
    else cout << n << " no es primo." << endl;

    return 0;
}
