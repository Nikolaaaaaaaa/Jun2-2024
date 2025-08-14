#include "Autobus.h"
#include "Kombi.h"
#include "Skijas.h"

void main()
{
	// A) Kopaonik
	// 2 poena
	Putnik* p1 = new Sankanje("Mika", "2A", 12, 0.65);
	//p1->print();
	cout << *p1 << endl;
	// 2 poena
	Putnik* p2 = new Skijanje("Anta", "5B", 170, 2700, 1900);
	//p2->print();
	cout << *p2 << endl;
	Autobus a1(4);
	Autobus* a2 = new Autobus(4);
	// 2 poena
	for (int i = 0; i < a1.BrojPutnika() / 2; i++)
	{
		a1.Dodaj(new Sankanje("Mara", "4C", 13, 0.7));
		a1.Dodaj(new Skijanje("Ana", "7D", 175, 2700, 1900));
	}
	a2->Dodaj(new Sankanje("Zika", "4C", 14, 0.75));
	a2->Dodaj(new Skijanje("Joca", "7D", 180, 2750, 2000));
	a2->Dodaj(new Sankanje("Branka", "5A", 11, 0.6));
	a2->Dodaj(new Skijanje("Goca", "15A", 165, 1900, 1800));
	// 2 poena
	//a1.print();
	cout << a1 << endl;
	cout << *a2 << endl;
	// 3 poena
	Autobus a3 = a1 + *a2;
	//a3.print();
	cout << a3 << endl;
	// 2 poena
	delete a2;
	// 2 poena
	a1.Upisi("zimovanje.txt");
	//3 poena
	Putnik* pmaxOprema = a3.MaxOprema();
	cout << "Putnik sa najtezom opremom je ";
	cout << *pmaxOprema << endl;
	//a3.print();
	cout << a3 << endl;
	// 2 poena
	cout << a3.UkupnaOprema() << endl;
	

	// B) Stara planina
	// try catch su pisani ispod svake funkcije da bi se rad programa nastavio. da sam stavio jedan try
	// i samo jedan catch na kraju programa ono bi odma cim dodje do izuzetka otislo na catch blok i 
	// preskocio bi se ceo program, ovako kada dodje do izuzetka on se samo ispise u konzoli i nastavi
	// se rad programa
	// 3 poena postavljanje i prihvatanje izuzetaka
	// 2 poena
		Kombi<Skijas> k1(4);
		for (int i = 1; i < 5; i++)
		{
			try {
				k1.Dodaj(Skijas(i * 500, i * 300, i % 2));
			}
			catch (const char* poruka) {
				cout << poruka << endl;
			}
		}
		try {
			k1.Dodaj(Skijas(4000, 3500, 0));
		}
		catch (const char* poruka) {
			cout << poruka << endl;
		}
		//1 poen
		//k1.print();
		cout << k1 << endl;
		//2 poena
		cout << k1.UkupnaMasaOpreme() << endl;
		//2 poena
		Skijas s = k1.MinOprema();
		cout << s << endl;
		//1 poen
		try {
			k1.Izbaci(6);
		}
		catch (const char* poruka) {
			cout << poruka << endl;
		}
		for (int i = 0; i < 4; i++)
		{
			try {
				k1.Izbaci(i);
			}
			catch (const char* poruka) {
				cout << poruka << endl;
			}
		}
		//2 poena
		try {
			k1.Ucitaj("skijasi.txt"); //rucno napravi test fajl
		}
		catch (const char* poruka) {
			cout << poruka << endl;
		}
		//k1.print();
		cout << k1 << endl;

		// 2 poena
		Kombi<double> k2(4);
		for (int i = 1; i < 5; i++)
		{
			try {
				k2.Dodaj(i * 500);
			}
			catch (const char* poruka)
			{
				cout << poruka << endl;
			}
		}
		try {
			k2.Dodaj(3000);
		}
		catch (const char* poruka)
		{
			cout << poruka << endl;
		}
		//1 poen
		//k2.print();
		cout << k2 << endl;
		//1 poen
		cout << k2.UkupnaMasaOpreme() << endl;
		//1 poen
		cout << k2.MinOprema() << endl;
		//1 poen
		try {
			k2.Izbaci(6);
		}
		catch (const char* poruka)
		{
			cout << poruka << endl;
		}
		for (int i = 0; i < 4; i++)
		{
			try {
				k2.Izbaci(i);
			}
			catch (const char* poruka)
			{
				cout << poruka << endl;
			}
		}
		//1 poen
		try {
			k2.Ucitaj("sankanje.txt");
		}
		catch (const char* poruka)
		{
			cout << poruka << endl;
		}
		//k2.print();
		cout << k2 << endl;
	
}