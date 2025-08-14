#include "Autobus.h"

Autobus::Autobus(int _uk)
{
	uk = _uk;
	tr = 0;
	niz = new Putnik * [uk];
}

Autobus::~Autobus()
{
	delete[]niz;
}

Autobus::Autobus(const Autobus& obj)
{
	uk = obj.uk;
	tr = obj.tr;
	niz = new Putnik * [uk];
	for (int i = 0; i < tr; i++)
	{
		niz[i] = obj.niz[i];
	}
}

void Autobus::Dodaj(Putnik* obj)
{
	bool provera = true;

	for (int i = 0; i < tr; i++)
	{
		if (obj->Sifra() == niz[i]->Sifra())
		{
			provera = false;
		}
	}

	if (provera == true)
	{
		niz[tr++] = obj;
	}
	else
	{
		cout << "Neko vec sedi na ovom sedistu " << obj->Sifra() << endl;
	}
}

void Autobus::Upisi(const char* fajl)
{
	fstream file;
	file.open(fajl, ios::out);

	if (file.good())
	{
		for (int i = 0; i < tr; i++)
		{
			file << *niz[i];
		}
	}
	else
	{
		cout << "PROBLEM SA FAJLOM !!!" << endl;
	}

	file.close();
}

Putnik* Autobus::MaxOprema()
{
	Putnik* rez;
	float MaxTezina = 0;
	int imax = 0;

	for (int i = 0; i < tr; i++)
	{
		if (niz[i]->Oprema() > MaxTezina)
		{
			MaxTezina = niz[i]->Oprema();
			imax = i;
		}
	}
	rez = niz[imax];

	for (int i = imax; i < tr-1; i++)
	{
		niz[i] = niz[i + 1];
	}
	tr--;


	return rez;
}

float Autobus::UkupnaOprema()
{
	float sum = 0;

	for (int i = 0; i < tr; i++)
	{
		sum += niz[i]->Oprema();
	}

	return sum;
}

Autobus& Autobus::operator+(Autobus& obj)
{
	Autobus* rez = new Autobus(uk + obj.uk);

	for (int i = 0; i < tr; i++)
	{
		rez->niz[i] = niz[i];
	}

	for (int i = 0; i < obj.tr; i++)
	{
		rez->niz[i + tr] = obj.niz[i];
	}

	rez->uk = uk + obj.uk;
	rez->tr = tr + obj.tr;

	return* rez;
}

Autobus& Autobus::operator=(Autobus& obj)
{
	uk = obj.uk;
	tr = obj.tr;
	niz = new Putnik * [uk];
	for (int i = 0; i < tr; i++)
	{
		niz[i] = obj.niz[i];
	}
	return *this;
}

ostream& operator<<(ostream& os, Autobus& obj)
{
	for (int i = 0; i < obj.tr; i++)
	{
		obj.niz[i]->print(os);
	}
	return os;
}
