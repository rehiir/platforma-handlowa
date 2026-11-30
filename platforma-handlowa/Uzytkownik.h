#pragma once
#include <string>
using namespace std;

class Uzytkownik
	{
	protected:
		int id;
		string imie;
		string nazwisko;
		string nazwaUzytkownika;
		string email;
		string numerTelefonu;
	public:
		string pobierzDaneProfilu();
		bool aktualizujProfil();
	};