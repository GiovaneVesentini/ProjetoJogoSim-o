#pragma once
#include "Personagem.h"
class Jogador :
    public Personagem
{
protected:
	int pontos;
public:
	Jogador();
	~Jogador();
	void executar() override;
	void mover() override;
};

