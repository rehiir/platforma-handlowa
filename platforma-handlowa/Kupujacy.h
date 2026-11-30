#pragma once
#include <iostream>
#include "Uzytkownik.h"
#include <string>
using namespace std;

class Kupujacy : protected Uzytkownik
{
private:
	string adresDostawy;
	string kodPocztowy;
	string miasto;
	int liczbaKupionychPrzedmiotow = 0;
public:
	string pobierzAdresDostawy();
	void zmienAdresDostawy();
	void odbierzPowiadomienie();
	Uzytkownik* Kupujacy;
};