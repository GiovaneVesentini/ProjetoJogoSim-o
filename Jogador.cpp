#include "Jogador.h"
#include  <SFML/Graphics.hpp>
#include "GG.h"
Jogador::Jogador() : pontos(0) {
	sf::RectangleShape shape(sf::Vector2f(100.f, 100.f));
	sf::Texture texture;
	texture.loadFromFile("balão.png");
	shape.setTexture(texture);
}
Jogador::~Jogador() {
	pontos = -1;
}
void Jogador::mover() override{
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::A)) {
		shape.move(-0.3f, 0.f);
	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::S)) {
		shape.move(0.f, -0.3f);
	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::W)) {
		shape.move(0.f, 0.3f);
	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::D)) {
		shape.move(+0.3f, 0.f);
	}
}
