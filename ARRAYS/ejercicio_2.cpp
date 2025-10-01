#include <iostream>
using namespace std;

int main() {
    int arr[7];   // Declaramos un arreglo de 7 enteros

    cout << "Ingrese 7 números: ";  
    // Ciclo para llenar el arreglo con los valores ingresados por el usuario
    for (int i = 0; i < 7; i++) {
        cin >> arr[i];
    }

    // Mostramos el arreglo en orden invertido
    cout << "Arreglo invertido: ";
    for (int i = 6; i >= 0; i--) {  // Recorremos el arreglo desde el último elemento
        cout << arr[i] << " ";      // Imprimimos cada elemento en orden inverso
    }
    cout << endl;

    return 0; 
}
