#include "Putnik.h"

Putnik::Putnik()
{
	ime = "niko";
	sifra = "0";
}

void Putnik::print(ostream& os) const
{
	os << ime << " " << sifra << endl;
}

ostream& operator<<(ostream& os, Putnik& obj)
{
	obj.print(os);
	return os;
}
