#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Ingrese los 3 lados del triángulo: ";
    cin >> a >> b >> c;

    bool esTriangulo = (a + b > c && a + c > b && b + c > a);

    if (esTriangulo)
        cout << "Sí es un triángulo válido." << endl;
    else
        cout << "No se puede formar un triángulo." << endl;

    return 0;
}
