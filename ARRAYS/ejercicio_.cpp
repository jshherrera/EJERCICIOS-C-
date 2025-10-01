#include <iostream>
using namespace std;

int main() {
    int arr[10], suma = 0;   // Declaramos un arreglo de 10 enteros y una variable para acumular la suma

    cout << "Ingrese 10 números: ";  
    for (int i = 0; i < 10; i++) {   // Ciclo para llenar el arreglo
        cin >> arr[i];               // Guardamos cada número en la posición correspondiente
        suma += arr[i];              // Vamos sumando los valores
    }

    double promedio = (double)suma / 10;   // Calculamos el promedio dividiendo entre 10
    int mayores = 0, menores = 0;          // Contadores para clasificar los números

    for (int i = 0; i < 10; i++) {         // Recorremos el arreglo nuevamente
        if (arr[i] > promedio) mayores++;  // Contamos cuántos están arriba del promedio
        else if (arr[i] < promedio) menores++; // Contamos cuántos están debajo
    }

    cout << "Promedio: " << promedio << endl;
    cout << "Números mayores al promedio: " << mayores << endl;
    cout << "Números menores al promedio: " << menores << endl;

    return 0;  // Fin del programa
}
