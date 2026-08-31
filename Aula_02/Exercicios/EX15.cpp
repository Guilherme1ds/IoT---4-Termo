#include <iostream>
#include <string>

using namespace std;

class Veiculo {
public:
    virtual void exibirInfo() const {
        cout << "Veiculo generico\n";
    }
    virtual ~Veiculo() = default;
};

class Carro : public Veiculo {
private:
    int portas;

public:
    Carro(int portas) : portas(portas) {}

    void exibirInfo() const override {
        cout << "Carro com " << portas << " portas.\n";
    }
};

class Moto : public Veiculo {
private:
    int cilindradas;

public:
    Moto(int cilindradas) : cilindradas(cilindradas) {}

    void exibirInfo() const override {
        cout << "Moto com " << cilindradas << " cilindradas.\n";
    }
};

int main() {
    Veiculo* veiculos[2];
    veiculos[0] = new Carro(4);
    veiculos[1] = new Moto(250);

    for (int i = 0; i < 2; i++) {
        veiculos[i]->exibirInfo();
    }

    for (int i = 0; i < 2; i++) {
        delete veiculos[i];
    }

    return 0;
}
