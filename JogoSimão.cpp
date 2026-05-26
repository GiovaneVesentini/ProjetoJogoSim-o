// JogoSimão.cpp : Este arquivo contém a função 'main'. A execução do programa começa e termina ali.
//
#include "Ente.h"
#include "Entidade.h"
#include "GG.h"
#include "GC.h"
#include "Personagem.h"
#include "Jogador.h"
#include "Inimigo.h"
#include <iostream>
#include <SFML/Graphics.hpp>

int main()
{
    sf::RenderWindow window(sf::VideoMode(1000, 1000), "Jogo do Simão", sf::Style::Close);
    sf::RectangleShape shape(sf::Vector2f(100.f, 100.f));
    shape.setFillColor(sf::Color::Green);
    /*sf::Texture texture;
	texture.loadFromFile("texture.png");
	shape.setTexture(texture);
	if (!texture.loadFromFile)("C:\\Users\\simao\\Desktop\\JogoSimão\\JogoSimão\\assets\\texture.png"))
	    {
		    std::cout << "Erro ao carregar a textura!" << std::endl;
		    return EXIT_FAILURE;
	    }
    */

    while (window.isOpen())
    {
        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        if (sf::Keyboard::isKeyPressed(sf::Keyboard::A)) {
			shape.move(-0.1f, 0.f);
        }

        window.clear();
        window.draw(shape);
        window.display();
    }

    return 0;
}
// Executar programa: Ctrl + F5 ou Menu Depurar > Iniciar Sem Depuração
// Depurar programa: F5 ou menu Depurar > Iniciar Depuração

// Dicas para Começar: 
//   1. Use a janela do Gerenciador de Soluções para adicionar/gerenciar arquivos
//   2. Use a janela do Team Explorer para conectar-se ao controle do código-fonte
//   3. Use a janela de Saída para ver mensagens de saída do build e outras mensagens
//   4. Use a janela Lista de Erros para exibir erros
//   5. Ir Para o Projeto > Adicionar Novo Item para criar novos arquivos de código, ou Projeto > Adicionar Item Existente para adicionar arquivos de código existentes ao projeto
//   6. No futuro, para abrir este projeto novamente, vá para Arquivo > Abrir > Projeto e selecione o arquivo. sln
