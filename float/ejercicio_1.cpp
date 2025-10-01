#include <iostream>
#include <cmath> // Para usar M_PI
using namespace std;

int main() {
    float radio;

    cout << "Ingrese el radio del círculo: ";
    cin >> radio;

    float area = M_PI * radio * radio;         // Fórmula del área
    float circunferencia = 2 * M_PI * radio;   // Fórmula de la circunferencia

    cout << "Área: " << area << endl;
    cout << "Circunferencia: " << circunferencia << endl;

    return 0;
}
