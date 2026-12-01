#pragma once
#include <ctime>

class Wiadomosc
{
private:
	int id;
	int nadawcaId;
	int odbiorcaId;
	int ofertaId;
	std::string temat;
	std::string tresc;
	time dataWyslania;
	bool czyOdczytana = false;
public:
	bool wyslijPytanieDoSprzedawcy(int kupujacyId, int ofertaId, string tresc);
	bool odpowiedzKupujacemu(int sprzedawcaId, int wiadomoscId, string odpowiedz);
	void wyslijPowiadomienieSystemowe(int odbiorcaId, string komunikat);
	std::string pobierzHistorieRozmowy(int ofertaId);
	void oznaczJakoOdczytana();
};