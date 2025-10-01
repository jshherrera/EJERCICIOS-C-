#include <iostream>
#include <string>
using namespace std;

int main() {
    string texto;
    int contador = 0;

    cout << "Ingrese un texto: ";
    getline(cin, texto); // Leemos la frase completa (incluye espacios)

    // Recorremos cada carácter del texto
    for (char c : texto) {
        c = tolower(c); // Convertimos a minúscula para evitar errores
        // Verificamos si es vocal
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            contador++; // Si es vocal, incrementamos el contador
        }
    }

    cout << "El texto tiene " << contador << " vocales." << endl;

    return 0; // Fin del programa
}
