#pragma once
#include "Putnik.h"

class Sankanje : public Putnik
{
protected:
	int zapremina;
	float gustina;
public:
	Sankanje() = default;
	Sankanje(const char* _ime, const char* _sifra, int _zapremina, float _gustina);
	~Sankanje() = default;
	
	void print(ostream& os)const override;
	float Oprema() override { return zapremina*gustina*1000; };

};