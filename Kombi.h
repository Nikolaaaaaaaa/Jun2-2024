#pragma once
#include <fstream>
#include <iostream>
using namespace std;

template <class T>
class Kombi
{
private:
	T* niz;
	int uk;
	int tr;
public:
	Kombi(int _uk);
	~Kombi();

	//void print(ostream& os);
	void Dodaj(T obj);
	void Izbaci(int br);

	float UkupnaMasaOpreme();
	T MinOprema();

	void Ucitaj(const char* fajl);

	friend ostream& operator<<(ostream& os, Kombi& obj)
	{
		for (int i = 0; i < obj.tr; i++)
		{
			os<<obj.niz[i]<<endl;
		}
		return os;
	}


};

template<class T>
inline Kombi<T>::Kombi(int _uk)
{
	uk = _uk;
	tr = 0;
	niz = new T[uk];
}

template<class T>
inline Kombi<T>::~Kombi()
{
	delete[] niz;
}

//template<class T>
//inline void Kombi<T>::print(ostream& os)
//{
//	for (int i = 0; i < tr; i++)
//	{
//		os << niz[i]; //operator<<
//	}
//}

template<class T>
inline void Kombi<T>::Dodaj(T obj)
{
	if (tr == uk)
	{
		throw "Kombi je pun !!!";
	}
	if(obj > 3000) //operator>
	{
		throw "Prevelika masa opreme !!!";
	}
	else
	{
		niz[tr++] = obj;
	}
}

template<class T>
inline void Kombi<T>::Izbaci(int br)
{
	if (br<0 || br>tr)
	{
		throw "Ne postoji putnik sa tim indexom !!!";
	}
	else
	{
		for (int i = br; i < tr; i++)
		{
			niz[i] = niz[i + 1];
		}
		cout << "Izbacen putnik sa indexom " << br << endl;
		tr--;
	}
}

template<class T>
inline float Kombi<T>::UkupnaMasaOpreme()
{
	float sum = 0;

	for (int i = 0; i < tr; i++)
	{
		sum = niz[i] + sum; //operator+(float)
	}

	return sum;
}

template<class T>
inline T Kombi<T>::MinOprema()
{
	int imin = 0;
	for (int i = 0; i < tr; i++)
	{
		if (niz[i] < niz[imin]) //operator<
			imin = i;
	}
	return niz[imin];
}

template<class T>
inline void Kombi<T>::Ucitaj(const char* fajl)
{
	fstream ulaz;
	ulaz.open(fajl, ios::in);

	if (ulaz.good())
	{
		tr = uk = 0;

		ulaz >> uk;
		ulaz >> tr;

		delete[] niz;
		niz = new T[uk]; // prvo ocistimo objekat da se ne overriduju podaci ili dodje do problema sa heapom

		for (int i = 0; i < tr; i++)
		{
			ulaz >> niz[i]; //operator>>
		}
		ulaz.close();
		cout << "Ucitano iz fajla" << endl;
	}
	else
	{
		throw "Problem sa fajlom !!!";
	}
}
