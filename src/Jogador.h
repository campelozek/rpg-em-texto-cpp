#ifndef JOGADOR_H
#define JOGADOR_H

#include <string>

class Jogador {

private:

    std::string nome;
    int vida;
    int mana;
    int ouro;
    int xp;
    int nivel;

public:

    Jogador(std::string nome);

    void mostrarStatus();

    void explorar();

    void descansar();

    void lutar();

};

#endif