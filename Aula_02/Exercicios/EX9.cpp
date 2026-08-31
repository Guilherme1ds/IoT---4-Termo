#include <iostream>

using namespace std;

void trocarPorPonteiro(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void trocarPorReferencia(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;

    cout << "Antes da troca por ponteiro: x = " << x << ", y = " << y << endl;
    trocarPorPonteiro(&x, &y);
    cout << "Depois da troca por ponteiro: x = " << x << ", y = " << y << endl;

    int a = 30, b = 40;
    cout << "Antes da troca por referencia: a = " << a << ", b = " << b << endl;
    trocarPorReferencia(a, b);
    cout << "Depois da troca por referencia: a = " << a << ", b = " << b << endl;

    return 0;
}
