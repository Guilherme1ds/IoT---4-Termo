#include <iostream>
#include <string>

using namespace std;

struct Aluno {
    string nome;
    int matricula;
    double nota;
};

int main() {
    Aluno alunos[3];

    for (int i = 0; i < 3; i++) {
        cout << "Aluno " << i + 1 << "\n";
        cout << "Nome: ";
        getline(cin, alunos[i].nome);
        cout << "Matricula: ";
        cin >> alunos[i].matricula;
        cout << "Nota: ";
        cin >> alunos[i].nota;
        cin.ignore();
        cout << endl;
    }

    Aluno melhorAluno = alunos[0];
    for (int i = 1; i < 3; i++) {
        if (alunos[i].nota > melhorAluno.nota) {
            melhorAluno = alunos[i];
        }
    }

    cout << "Aluno com maior nota:\n";
    cout << "Nome: " << melhorAluno.nome << endl;
    cout << "Matricula: " << melhorAluno.matricula << endl;
    cout << "Nota: " << melhorAluno.nota << endl;

    return 0;
}
