#pragma once
#include "Uzytkownik.h"

class Sprzedawca : protected Uzytkownik
{
private:
	std::string numerKontaBankowego;
	std::string nazwaWyswietlanaSklepu;
	float sredniaOcena;
	int liczbaWystawionychOfert;
public: 
	std::string pobierzKontoBankowe();
	float obliczSredniaOcene();
	void odbierzPowiadomienieSprzedazy(string komunikat);
	Uzytkownik* Sprzedawca;
};
