//Emerson Raul Ventura Castillo.
#include <iostream>
using namespace std;

/*
1. Calculadora con Punteros: Crear funciones que reciban punteros para realizar
operaciones básicas (suma, resta, multiplicación, división).
*/

float suma(float* a, float* b){
    return *a + *b;
}

float resta(float* a, float* b){
    return *a - *b;
}

float multiplicacion(float* a, float* b){
    return *a * *b;
}

float division(float* a, float* b){
    if (*b != 0){
        return *a / *b;
    } else {
        return 0;
    }
}

int main(){

    float  a, b, resultado;
    cout << "=== CALCULADORA ===" << endl;
    cout << "Ingrese dos numeros: \n";
    cin >> a >> b;

    resultado = suma(&a, &b);
    cout << "El resultado de la suma es: " << resultado << endl;

    resultado = resta(&a, &b);
    cout << "El resultado de la resta es: " << resultado << endl;

    resultado = multiplicacion(&a, &b);
    cout << "El resultado de la multiplicacion es: " << resultado << endl;

    resultado = division(&a, &b);
    if( resultado != 0){
        cout << "El resultado de la division es: " << resultado << endl;
    } else {
        cout << "Operacion no definida " << endl;
    }
    

    return 0;
}