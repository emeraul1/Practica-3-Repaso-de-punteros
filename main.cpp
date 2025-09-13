// Declaracion e inializacion 
#include <iostream>
using namespace std;

// int main (){
//     int numero = 40;
//     int* ptr = &numero;

//     cout << "Valor del numero: " << numero << endl;
//     cout << "Direccion del numero: " << &numero << endl;
//     cout << "Valor del puntero : " << ptr << endl;
//     cout << "Valor apuntado: " << *ptr << endl;

//     return 0;
// }

// int main (){
//     int a = 10;
//     int* ptr = &a;

//     cout << "Antes a = " << a << endl;

//     *ptr = 35; //modifa el valor de la variable "a"

//     cout << "Despues de modificar a = " << a << endl; 

//     return 0;
// }

//tomar el valor del valor de 'a' y pasarlo a 'b' y el del 'b' pasarlo a 'a'
// void intercambiarValores (int* a, int* b){
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }

// int main (){
//     int num1, num2;
//     cout << "Ingrese dos numeros: \n";
//     cin >> num1 >> num2;

//     cout << "Antes del intercambio num1 = " << num1 << "num 2 = " << num2 << endl;
    
//     intercambiarValores(&num1, &num2);

//     cout << "Despues del intercambio num1 = " << num1 << "num 2 = " << num2 << endl;

//     return 0;
// }

//buscar valores con punteros
int* buscar(int* arr, int length, int valor){
    for (int i = 0; i < length; i++){
        if(*(arr + i) == valor){

            return arr+i;
        }
    }
    return nullptr;
}

int main (){
    int numeros[] = {12, 45,78, 23, 73, 89, 43};
    int length = sizeof(numeros);
    int valorBuscado;

    cout << "Ingrese el valor buscado: ";
    cin >> valorBuscado;

    int * resultado = buscar(numeros, length, valorBuscado);

    if(resultado != nullptr){
        int posicion = resultado - numeros;
        cout << "Valor " << valorBuscado << " encontrado en la posicion " << posicion << endl;
    }else{
        cout << "Valor " << valorBuscado << " No encontrado " << endl;
    }

    return 0;
}