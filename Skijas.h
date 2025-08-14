#pragma once
#include <fstream>
#include <iostream>
using namespace std;

class Skijas
{
private:
	int masaS;
	int masaP;
	int kaciga; // 0-nema kacigu 1-ima kacigu
public:
	Skijas()=default;
	Skijas(int _masaS, int _masaP, int _kaciga);

	void print(ostream& os);

	bool operator>(int br);
	float operator+(float sum);
	bool operator<(Skijas obj);

	friend ostream& operator<<(ostream& os, Skijas& obj);
	friend fstream& operator>>(fstream& fs, Skijas& obj);

	//operator>
	//operator+(float)
	//operator<
	//operator>>

};