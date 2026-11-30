#pragma once
#include "Uzytkownik.h"
#include <iostream>
#include <string>
using namespace std;

class Administrator : protected Uzytkownik
{
private:
	string idPracownika;
	int poziomUprawnien = 1;
	int liczbaZweryfikowanychOgloszen = 0;
public:
	string nazwaWyswietlana;
	void otworzPanelWeryfikacji();
	bool zablokujKonto();
	int pobierzStatystykiModeracji();
	Uzytkownik* Administrator;
};