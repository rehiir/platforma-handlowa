#pragma once
#include <ctime>

class Konto
{
private:
	int id;
	std::string login;
	std::string hasloHash;
	bool prywatnosc = true;
	bool czyAktywne = false;
	time dataUtworzenia;
	std::string token;
public:
	void wyswietlFormularzRejestracji();
	bool walidujDane(string email, string haslo);
	bool zapiszKontoWBazie();
	void wyslijEmailAktywacyjny(string email);
	bool aktywujKonto(string token);
	bool zaloguj(string login, string haslo);
	void wyloguj();
};