#pragma once
#include <SFML/Graphics.hpp>
#include "Jogador.h"
#include "Inimigo.h"

class GG {

private:

    sf::RenderWindow janela;

public:

    GG();

    sf::RenderWindow& getJanela();

    void limpar();

    void desenhar();

    void mostrar();

    bool janelaAberta();
};