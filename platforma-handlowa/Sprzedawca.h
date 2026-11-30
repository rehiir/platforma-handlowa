#pragma once
#include "Uzytkownik.h"
#include <string>
using namespace std;

class Sprzedawca : protected Uzytkownik
{
private:
	string numerKontaBankowego;
	string nazwaWyswietlanaSklepu;
	float sredniaOcena;
	int liczbaWystawionychOfert;
public: 
	string pobierzKontoBankowe();
	float obliczSredniaOcene();
	void odbierzPowiadomienieSprzedazy();
	Uzytkownik* Sprzedawca;
};
