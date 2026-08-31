#include <iostream>
#include <string>

using namespace std;

class ContaBancaria {
private:
    string titular;
    double saldo;

public:
    ContaBancaria(string titular = "", double saldo = 0.0) : titular(titular), saldo(saldo) {}

    void depositar(double valor) {
        if (valor > 0) {
            saldo += valor;
            cout << "Deposito realizado com sucesso.\n";
        } else {
            cout << "Valor invalido para deposito.\n";
        }
    }

    void sacar(double valor) {
        if (valor <= 0) {
            cout << "Valor invalido para saque.\n";
            return;
        }

        if (valor > saldo) {
            cout << "Saldo insuficiente. Saque bloqueado.\n";
            return;
        }

        saldo -= valor;
        cout << "Saque realizado com sucesso.\n";
    }

    void exibirSaldo() const {
        cout << "Titular: " << titular << endl;
        cout << "Saldo atual: R$ " << saldo << endl;
    }
};

int main() {
    ContaBancaria conta("Joao", 1000.0);

    conta.exibirSaldo();
    conta.depositar(250.50);
    conta.sacar(1500.00);
    conta.sacar(200.00);
    conta.exibirSaldo();

    return 0;
}
