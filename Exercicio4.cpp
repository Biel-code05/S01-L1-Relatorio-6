#include <iostream>
#include <vector>
using namespace std;

// Classe base SerVivo
class SerVivo {
protected:
    string nome;

public:
    SerVivo(string n) : nome(n) {}

    // Método virtual (polimórfico)
    virtual void apresentar() {
        cout << "Olá, eu sou um ser vivo chamado " << nome << "." << endl;
    }

    virtual ~SerVivo() {}
};

// Classe Humano herdando de SerVivo
class Humano : public SerVivo {
public:
    Humano(string n) : SerVivo(n) {}

    void apresentar() override {
        cout << "Olá, eu sou o humano " << nome << "." << endl;
    }
};

// Classe Elfo herdando de SerVivo
class Elfo : public SerVivo {
public:
    Elfo(string n) : SerVivo(n) {}

    void apresentar() override {
        cout << "Saudações, eu sou o elfo " << nome << "." << endl;
    }
};

// Classe Fada herdando de SerVivo
class Fada : public SerVivo {
public:
    Fada(string n) : SerVivo(n) {}

    void apresentar() override {
        cout << "Encantada, eu sou a fada " << nome << "." << endl;
    }
};

int main() {
    // Lista de seres vivos
    vector<SerVivo*> seres;

    // Criando instâncias
    Humano h("Arthur");
    Elfo e("Legolas");
    Fada f("TinkerBell");

    // Adicionando na lista
    seres.push_back(&h);
    seres.push_back(&e);
    seres.push_back(&f);

    // Percorrendo a lista e chamando apresentar()
    for (SerVivo* s : seres) {
        s->apresentar();
    }

    return 0;
}
