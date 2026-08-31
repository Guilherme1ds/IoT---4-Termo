#include <iostream>

using namespace std;

int main() {
    int n;

    cout << "Digite o tamanho do vetor: ";
    cin >> n;

    if (n <= 0) {
        cout << "Tamanho invalido.\n";
        return 1;
    }

    int* vetor = new int[n];

    cout << "Digite " << n << " valores:\n";
    for (int i = 0; i < n; i++) {
        cout << "Valor " << i + 1 << ": ";
        cin >> vetor[i];
    }

    int soma = 0;
    for (int i = 0; i < n; i++) {
        soma += vetor[i];
    }

    cout << "Soma dos elementos: " << soma << endl;

    delete[] vetor;
    return 0;
}
