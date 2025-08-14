#pragma once
#include "Putnik.h"

class Skijanje : public Putnik
{
protected:
	int duzinaS;
	int masaS;
	int masaP;
public:
	Skijanje() = default;
	Skijanje(const char* _ime, const char* _sifra, int _duzinaS, int _masaS, int _masaP);
	~Skijanje() = default;

	void print(ostream& os)const override;
	float Oprema() override { return masaP + masaS; };
};