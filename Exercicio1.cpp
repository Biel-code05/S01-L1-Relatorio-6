#include <iostream>
using namespace std;

// Classe Personagem
class Personagem {
public:
    string nome;
    int nivel;
    int dano;
    int vida;

    // Método atacar
    void atacar(Personagem &alvo) {
        cout << nome << " atacou " << alvo.nome << " causando " << dano << " de dano!" << endl;
        alvo.vida -= dano;
        if (alvo.vida < 0) alvo.vida = 0; // Evitar vida negativa
    }

    // Mostrar informações do personagem
    void mostrarInfo() {
        cout << "Nome: " << nome << endl;
        cout << "Nivel: " << nivel << endl;
        cout << "Dano: " << dano << endl;
        cout << "Vida: " << vida << endl;
        cout << "--------------------------" << endl;
    }
};

int main() {
    // Criando personagens
    Personagem p1;
    p1.nome = "Guerreiro";
    p1.nivel = 5;
    p1.dano = 20;
    p1.vida = 100;

    Personagem p2;
    p2.nome = "Mago";
    p2.nivel = 4;
    p2.dano = 25;
    p2.vida = 80;

    // Exibir informações iniciais
    cout << "=== Informacoes iniciais ===" << endl;
    p1.mostrarInfo();
    p2.mostrarInfo();

    // Combate
    cout << "=== Combate ===" << endl;
    p1.atacar(p2); // Guerreiro ataca Mago
    p2.atacar(p1); // Mago ataca Guerreiro

    // Exibir informações após combate
    cout << "=== Informacoes finais ===" << endl;
    p1.mostrarInfo();
    p2.mostrarInfo();

    return 0;
}
