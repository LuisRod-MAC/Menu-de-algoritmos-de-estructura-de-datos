#include <iostream>
using namespace std;

//Algoritmo 14: PROGRAMA QUE DADA UNA MATRIZ DE 4*3, SUME LOS VALORES DE CADA RENGLÓN

int main() {
    int matriz[4][3];
    int sumaRenglon[4] = {0, 0, 0, 0}; //Arreglo para almacenar la suma de cada renglón
   
    cout << "Ingrese los valores de la matriz de 4x3:" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
            sumaRenglon[i] += matriz[i][j]; // Sumar el valor al renglón correspondiente
        }
    }

    // Mostrar la suma de cada renglón
    cout << "\nSuma de cada renglon:" << endl;
    for (int i = 0; i < 4; i++) {
        cout << "\tSuma del renglon " << i+1 << ": " << sumaRenglon[i] << endl;
    }

    return 0;
}