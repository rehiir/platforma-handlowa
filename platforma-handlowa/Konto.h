#pragma once
#include <string>
#include <ctime>
using namespace std;

class Konto
{
private:
	int id;
	string login;
	string hasloHash;
	bool prywatnosc = true;
	bool czyAktywne = false;
	time dataUwtorzenia;
public:
	void wyswietlFormularzRejestracji();
	bool walidujDane();
	bool zapiszKontoWBazie();
	void wyslijEmailAktywacyjny();
	bool aktywujKonto();
	bool zaloguj();
	void wyloguj();
};