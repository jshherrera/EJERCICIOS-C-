#include <iostream>
using namespace std;

int main() {
    float celsius;

    cout << "Ingrese la temperatura en Celsius: ";
    cin >> celsius;

    float fahrenheit = (celsius * 9/5) + 32;
    float kelvin = celsius + 273.15;

    cout << "En Fahrenheit: " << fahrenheit << endl;
    cout << "En Kelvin: " << kelvin << endl;

    return 0;
}
