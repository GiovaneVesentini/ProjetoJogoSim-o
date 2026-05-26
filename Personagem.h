#pragma once
#include "Entidade.h"
class Personagem:
    public Entidade
{
protected:
	int vida;
public:
	Personagem();;
	~Personagem();
	virtual void executar() = 0;
	virtual void mover()=0;
};

