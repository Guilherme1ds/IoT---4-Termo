#include <iostream>
#include <string>
#include <cctype>

using namespace std;

void converterParaMaiusculas(string& texto) {
    for (char& c : texto) {
        c = static_cast<char>(toupper(static_cast<unsigned char>(c)));
    }
}

int main() {
    string texto;

    cout << "Digite uma frase: ";
    getline(cin, texto);

    converterParaMaiusculas(texto);

    cout << "Texto em maiusculas: " << texto << endl;

    return 0;
}
