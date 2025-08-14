#pragma once
#include "Sankanje.h"
#include "Skijanje.h"

class Autobus
{
private:
	Putnik** niz;
	int uk;
	int tr;
public:
	Autobus(int _uk);
	~Autobus();
	Autobus(const Autobus& obj);

	int BrojPutnika() { return uk; };
	void Dodaj(Putnik* obj);
	void Upisi(const char* fajl);

	Putnik* MaxOprema();
	float UkupnaOprema();


	friend ostream& operator<<(ostream& os, Autobus& obj);
	Autobus& operator+(Autobus& obj);
	Autobus& operator=(Autobus& obj);

};