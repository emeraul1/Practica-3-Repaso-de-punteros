//Emerson Raúl Ventura Castillo
#include <iostream>
using namespace std;

/*2. Matriz Dinámica: Crear un programa que permita al usuario ingresar las
dimensiones de una matriz y llenarla dinámicamente usando punteros.
*/


int** crearMatriz(int filas, int columnas) {
    int** matriz = new int*[filas];
    for (int i = 0; i < filas; i++) {
        matriz[i] = new int[columnas];
    }
    return matriz;
}

void llenarMatriz(int** matriz, int filas, int columnas) {
    cout << "\nIngrese los valores de la matriz:\n";
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }
}

void mostrarMatriz(int** matriz, int filas, int columnas) {
    cout << "\nMatriz ingresada:\n";
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }
}


int main(){

    int filas, columnas;

    cout << "Ingrese numero de filas: ";
    cin >> filas;
    cout << "Ingrese numero de columnas: ";
    cin >> columnas;

    
    int** miMatriz = crearMatriz(filas, columnas);

   
    llenarMatriz(miMatriz, filas, columnas);

    mostrarMatriz(miMatriz, filas, columnas);

    return 0;
}