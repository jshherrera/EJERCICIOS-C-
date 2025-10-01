#include <iostream>
#include <string>
using namespace std;

int main() {
    string password;                 // Guardamos la contraseña ingresada
    cout << "Ingrese una contraseña: ";
    cin >> password;

    bool tieneNumero = false;        // Variable booleana para comprobar si hay al menos un número
    for (char c : password) {        // Recorremos cada carácter de la contraseña
        if (isdigit(c)) {            // Si encontramos un dígito...
            tieneNumero = true;      // Marcamos como verdadero
            break;                   // Salimos del ciclo, ya encontramos uno
        }
    }

    // La contraseña es válida si tiene al menos 8 caracteres y un número
    bool esValida = (password.length() >= 8 && tieneNumero);

    if (esValida)
        cout << "Contraseña válida ✅" << endl;
    else
        cout << "Contraseña inválida ❌ (mínimo 8 caracteres y al menos 1 número)" << endl;

    return 0;
}
