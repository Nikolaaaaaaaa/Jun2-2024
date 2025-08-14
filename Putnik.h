#pragma once
#include <fstream>
#include <iostream>
using namespace std;

class Putnik
{
protected:
	const char* ime;
	const char* sifra;
public:
	Putnik();
	~Putnik()=default;

	const char* Sifra() { return sifra; };
	virtual void print(ostream& os)const;
	virtual float Oprema() { return 0.0f; };


	friend ostream& operator<<(ostream& os,Putnik& obj);
};
