#include <iostream>
#include <string>
using namespace std;

int main() {
    string texto;

    cout << "Ingrese una palabra o frase: ";
    getline(cin, texto); // Leemos la entrada completa

    // Creamos una nueva cadena usando los iteradores inversos
    string invertido = string(texto.rbegin(), texto.rend());

    cout << "Texto invertido: " << invertido << endl;

    return 0; // Fin del programa
}
