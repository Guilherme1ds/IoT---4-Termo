#include <iostream>

using namespace std;

int main() {
    int vetor[5];

    cout << "Digite 5 elementos inteiros:\n";
    for (int i = 0; i < 5; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> vetor[i];
    }

    cout << "Array invertido:\n";
    for (int i = 4; i >= 0; i--) {
        cout << vetor[i] << " ";
    }
    cout << endl;

    return 0;
}
