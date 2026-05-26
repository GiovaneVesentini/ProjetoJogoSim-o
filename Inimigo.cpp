#include "Inimigo.h"
Inimigo::Inimigo() {
	maldade = 50;

}
Inimigo::~Inimigo() {
	maldade = -1;
}
Inimigo::mover() {
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::A)) {
		shape.move(0.4f, 0.f);
	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::D)) {
		shape.move(-0.4f, 0.f);
}