//Emerson Raúl Ventura Castillo.

#include <iostream>
#include <cctype> // para tolower()
using namespace std;

/* 4. Conteo de Vocales: Escribe una función que tome un puntero a char (una cadena
de caracteres) y devuelva la cantidad de vocales que contiene la cadena.
Implementa la función de modo que recorra toda la cadena utilizando únicamente
aritmética de punteros (sin índices).
*/

int contarVocales(const char* cadena) {
    int contador = 0;
    const char* p = cadena; 

    while (*p != '\0') { 
        char c = tolower(*p);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            contador++;
        }
        p++;
    }

    return contador;
}

int main() {
    char texto[100];

    cout << "Ingrese una cadena de texto: ";
    cin.getline(texto, 100);

    int totalVocales = contarVocales(texto);

    cout << "\nLa cadena contiene " << totalVocales << " vocales." << endl;

    return 0;
}