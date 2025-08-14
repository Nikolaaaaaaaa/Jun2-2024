#include "Skijanje.h"

Skijanje::Skijanje(const char* _ime, const char* _sifra, int _duzinaS, int _masaS, int _masaP)
{
	ime = _ime;
	sifra = _sifra;
	duzinaS = _duzinaS;
	masaP = _masaP;
	masaS = _masaS;
}

void Skijanje::print(ostream& os) const
{
	os << ime << " " << sifra << " " << duzinaS << " " << masaS<<" "<<masaP << endl;

}
