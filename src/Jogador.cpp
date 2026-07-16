#include "Jogador.h"

#include <iostream>

Jogador::Jogador(std::string nome) {

    this->nome = nome;

    vida = 100;
    mana = 50;
    ouro = 20;
    xp = 0;
    nivel = 1;

}

void Jogador::mostrarStatus() {

    std::cout << "\n===== STATUS =====\n";

    std::cout << "Nome: " << nome << std::endl;
    std::cout << "Vida: " << vida << std::endl;
    std::cout << "Mana: " << mana << std::endl;
    std::cout << "Ouro: " << ouro << std::endl;
    std::cout << "XP: " << xp << std::endl;
    std::cout << "Nível: " << nivel << std::endl;

}

void Jogador::explorar() {

    ouro += 15;

    std::cout << "\n🌳 Você explorou a floresta e encontrou 15 moedas!\n";

}

void Jogador::descansar() {

    vida = 100;
    mana = 50;

    std::cout << "\n🛌 Você descansou e recuperou sua energia!\n";

}

void Jogador::lutar() {

    std::cout << "\n⚔️ Um Goblin apareceu!\n";

    int danoJogador = 20;
    int danoGoblin = 8;

    vida -= danoGoblin;

    ouro += 30;

    xp += 20;

    std::cout << "Você atacou o Goblin causando "
              << danoJogador
              << " de dano.\n";

    std::cout << "O Goblin atacou você causando "
              << danoGoblin
              << " de dano.\n";

    std::cout << "\n🏆 Você venceu a batalha!\n";

    std::cout << "+30 moedas\n";
    std::cout << "+20 XP\n";

    if (vida <= 0) {

        vida = 0;

        std::cout << "\n☠️ Você morreu!\n";

    }

}