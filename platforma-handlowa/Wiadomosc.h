#pragma once
#include <string>
#include <ctime>
using namespace std;

class Wiadomosc
{
private:
	int id;
	int nadawcaId;
	int odbiorcaId;
	int ofertaId;
	string temat;
	string tresc;
	time dataWyslania;
	bool czyOdczytana = false;
public:
	bool wyslijPytanieDoSprzedawcy();
	bool odpowiedzKupujacemu();
	void wyslijPowiadomienieSystemowe();
	string pobierzHistorieRozmowy();
	void oznaczJakoOdczytana();
};