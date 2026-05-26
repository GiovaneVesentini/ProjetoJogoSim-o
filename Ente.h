#pragma once
#include <iostream>
#include "GG.h"
class Ente
{
protected:
	int id;
	static int count;
	static GG* pGG;
public:
	Ente();
	virtual ~Ente();
	void draw();
	virtual void executar() = 0;
	static void setGG(GG* pGG);
}