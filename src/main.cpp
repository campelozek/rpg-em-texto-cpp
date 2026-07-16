#include <iostream>

#include "Jogador.h"

using namespace std;

int main() {

    Jogador jogador("Zek");

    int opcao;

    do {

        cout << "\n=============================\n";
        cout << "      RPG EM TEXTO\n";
        cout << "=============================\n";
        cout << "1 - Explorar 🌳\n";
        cout << "2 - Lutar ⚔️\n";
        cout << "3 - Ver Status ❤️\n";
        cout << "4 - Descansar 🛌\n";
        cout << "5 - Sair\n\n";

        cout << "Escolha: ";

        cin >> opcao;

        switch(opcao){

            case 1:

                jogador.explorar();

                break;

            case 2:

                jogador.lutar();

                break;

            case 3:

                jogador.mostrarStatus();

                break;

            case 4:

                jogador.descansar();

                break;

            case 5:

                cout << "\n👋 Até a próxima aventura!\n";

                break;

            default:

                cout << "\n❌ Opção inválida!\n";

        }

    } while(opcao != 5);

    return 0;

}