#include <stdio.h>
#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<int> numeros(10);

    cout << "Digite 10 numeros inteiros:\n";
    for (int i = 0; i < 10; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> numeros[i];
    }

    int valorBusca;
    cout << "Digite o valor a ser buscado: ";
    cin >> valorBusca;

    bool encontrado = false;
    int indice = -1;

    for (int i = 0; i < static_cast<int>(numeros.size()); i++) {
        if (numeros[i] == valorBusca) {
            encontrado = true;
            indice = i;
            break;
        }
    }

    if (encontrado) {
        cout << "O valor " << valorBusca << " foi encontrado no indice " << indice << ".\n";
    } else {
        cout << "O valor " << valorBusca << " nao foi encontrado no vetor.\n";
    }

    return 0;
}
