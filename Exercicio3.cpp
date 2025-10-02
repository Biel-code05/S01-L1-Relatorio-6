#include <iostream>
using namespace std;

// Classe base Pessoa
class Pessoa {
protected:
    string nome;

public:
    Pessoa(string n) : nome(n) {}

    // Método virtual (pode ser sobrescrito)
    virtual void apresentar() {
        cout << "Olá, meu nome é " << nome << " e eu sou uma pessoa." << endl;
    }

    // Necessário para evitar problemas de destruição ao usar ponteiros polimórficos
    virtual ~Pessoa() {}
};

// Classe Professor herdando de Pessoa
class Professor : public Pessoa {
private:
    string disciplina;

public:
    Professor(string n, string d) : Pessoa(n), disciplina(d) {}

    void apresentar() override {
        cout << "Olá, meu nome é " << nome << " e eu sou um professor de " << disciplina << "." << endl;
    }
};

// Classe Aluno herdando de Pessoa
class Aluno : public Pessoa {
private:
    string curso;

public:
    Aluno(string n, string c) : Pessoa(n), curso(c) {}

    void apresentar() override {
        cout << "Olá, meu nome é " << nome << " e eu sou um aluno de " << curso << "." << endl;
    }
};

int main() {
    // Criando objetos
    Professor prof("Carlos", "Programação Orientada a Objetos");
    Aluno aluno("Mariana", "Engenharia de Software");

    // Ponteiros para a classe base (demonstrando polimorfismo)
    Pessoa* p1 = &prof;
    Pessoa* p2 = &aluno;

    // Chamando o método polimórfico
    p1->apresentar();
    p2->apresentar();

    return 0;
}
