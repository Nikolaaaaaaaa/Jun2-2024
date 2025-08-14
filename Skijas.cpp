#include "Skijas.h"

Skijas::Skijas(int _masaS, int _masaP, int _kaciga)
{
	masaS = _masaS;
	masaP = _masaP;
	kaciga = _kaciga;
}

void Skijas::print(ostream& os)
{
	os << masaS << " " << masaP;
	if (kaciga == 0)
	{
		os << " nema kacigu";
	}
	else
	{
		os << " ima kacigu";
	}
}

bool Skijas::operator>(int br)
{
	return (masaS > br || masaP > br);
}

float Skijas::operator+(float sum)
{
	return sum + masaS + masaP;
}

bool Skijas::operator<(Skijas obj)
{
	return (this->masaP + this->masaS) < (obj.masaP + obj.masaS);
}

ostream& operator<<(ostream& os, Skijas& obj)
{
	obj.print(os);
	return os;
}

fstream& operator>>(fstream& fs, Skijas& obj)
{
	fs >> obj.masaS >> obj.masaP >> obj.kaciga;
	return fs;
}
