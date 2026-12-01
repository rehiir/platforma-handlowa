#pragma once
#include "Uzytkownik.h" 

class Kupujacy : protected Uzytkownik
{
private:
	std::string adresDostawy;
	std::string kodPocztowy;
	std::string miasto;
	int liczbaKupionychPrzedmiotow = 0;
public:
	std::string pobierzAdresDostawy();
	void zmienAdresDostawy(string nowyAdres);
	void odbierzPowiadomienie(string komunikat);
	Uzytkownik* Kupujacy;
};