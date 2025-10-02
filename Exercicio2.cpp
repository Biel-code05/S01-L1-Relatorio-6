#include <iostream>
using namespace std;

// Classe base
class Pessoa {
private:
    string nome;
    int idade;

public:
    // Setters
    void setNome(string n) {
        nome = n;
    }
    void setIdade(int i) {
        idade = i;
    }

    // Getters
    string getNome() {
        return nome;
    }
    int getIdade() {
        return idade;
    }
};

// Classe Protagonista (herda de Pessoa)
class Protagonista : public Pessoa {
private:
    int nivel;

public:
    void setNivel(int n) {
        nivel = n;
    }
    int getNivel() {
        return nivel;
    }
};

// Classe Personagem (aliado, herda de Pessoa)
class Personagem : public Pessoa {
private:
    int rank; // varia de 0 a 10

public:
    void setRank(int r) {
        if (r >= 0 && r <= 10) {
            rank = r;
        } else {
            cout << "Rank invalido! Deve ser entre 0 e 10." << endl;
            rank = 0;
        }
    }
    int getRank() {
        return rank;
    }
};

int main() {
    // Criando Protagonista
    Protagonista p1;
    p1.setNome("Ren Amamiya");
    p1.setIdade(17);
    p1.setNivel(15);

    // Criando um Personagem (aliado)
    Personagem aliado;
    aliado.setNome("Ryuji Sakamoto");
    aliado.setIdade(17);
    aliado.setRank(8);

    // Mostrando informações
    cout << "=== Protagonista ===" << endl;
    cout << "Nome: " << p1.getNome() << endl;
    cout << "Idade: " << p1.getIdade() << endl;
    cout << "Nivel: " << p1.getNivel() << endl;

    cout << "\n=== Personagem Aliado ===" << endl;
    cout << "Nome: " << aliado.getNome() << endl;
    cout << "Idade: " << aliado.getIdade() << endl;
    cout << "Rank: " << aliado.getRank() << endl;

    return 0;
}
