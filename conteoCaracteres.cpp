//Emerson Raúl Ventura Castillo
#include <iostream>
#include <cctype>  // para funciones como tolower()
using namespace std;

/*3. Conteo de Caracteres: Escribir una función que reciba un puntero a char y cuente
las vocales y consonantes.
*/

void contarVocalesConsonantes(char* cadena, int &vocales, int &consonantes) {
    vocales = 0;
    consonantes = 0;

    for (int i = 0; cadena[i] != '\0'; i++) {
        char c = tolower(cadena[i]); 

        if (isalpha(c)) {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                vocales++;
            } else {
                consonantes++;
            }
        }
    }
}

int main() {
    char texto[100];

    cout << "Ingrese una cadena de texto: ";
    cin.getline(texto, 100);

    int vocales, consonantes;
    contarVocalesConsonantes(texto, vocales, consonantes);

    cout << "\nResultados.\n";
    cout << "Vocales: " << vocales << endl;
    cout << "Consonantes: " << consonantes << endl;

    return 0;
}