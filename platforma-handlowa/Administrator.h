#pragma once
#include "Uzytkownik.h"


class Administrator : protected Uzytkownik
{
private:
	std::string idPracownika;
	int poziomUprawnien = 1;
	int liczbaZweryfikowanychOgloszen = 0;
	std::string powod;
public:
	std::string nazwaWyswietlana;
	void otworzPanelWeryfikacji();
	bool zablokujKonto(int kontoId, string powod);
	int pobierzStatystykiModeracji();
	Uzytkownik* Administrator;
};