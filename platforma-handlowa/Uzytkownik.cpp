#include "Uzytkownik.h"

Uzytkownik::Uzytkownik()
    : id(0), imie(""), nazwisko(""), nazwaUzytkownika(""),
    email(""), numerTelefonu("") 
{
}

Uzytkownik::Uzytkownik(int id, const std::string& imie, const std::string& nazwisko,
    const std::string& nazwaUzytkownika, const std::string& email,
    const std::string& numerTelefonu)
    : id(id), imie(imie), nazwisko(nazwisko), nazwaUzytkownika(nazwaUzytkownika),
    email(email), numerTelefonu(numerTelefonu) 
{
}

std::string Uzytkownik::pobierzDaneProfilu() 
{
    return "";
}

bool Uzytkownik::aktualizujProfil(const std::string& imie, const std::string& nazwisko) 
{
    this->imie = imie;
    this->nazwisko = nazwisko;
    return true;
}