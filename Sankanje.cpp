#include "Sankanje.h"

Sankanje::Sankanje(const char* _ime, const char* _sifra, int _zapremina, float _gustina)
{
	ime = _ime;
	sifra = _sifra;
	zapremina = _zapremina;
	gustina = _gustina;
}

void Sankanje::print(ostream& os) const
{
	os << ime << " " << sifra << " " << zapremina << " " << gustina << endl;
}
