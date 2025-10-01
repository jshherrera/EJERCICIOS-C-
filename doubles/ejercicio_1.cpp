#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double num;

    cout << "Ingrese un número: ";
    cin >> num;

    cout << "Raíz cuadrada: " << sqrt(num) << endl;
    cout << "Raíz cúbica: " << cbrt(num) << endl;

    return 0;
}
