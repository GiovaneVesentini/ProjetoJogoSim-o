#include "GG.h"

GG::GG() :
    janela(sf::VideoMode(800, 600), "Demo")
{
}

sf::RenderWindow& GG::getJanela() {
    return janela;
}

void GG::limpar() {
    janela.clear();
}

void GG::desenhar(sf::RectangleShape shape){
    janela.draw(shape);
}

void GG::mostrar() {
    janela.display();
}

bool GG::janelaAberta() {
    return janela.isOpen();
}