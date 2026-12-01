#pragma once

class Uzytkownik
	{
	protected:
		int id;
		std::string imie;
		std::string nazwisko;
		std::string nazwaUzytkownika;
		std::string email;
		std::string numerTelefonu;
	public:
		std::string pobierzDaneProfilu();
		bool aktualizujProfil(string imie, string nazwisko);
	};