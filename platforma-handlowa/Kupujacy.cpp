#include "Kupujacy.h"

Kupujacy::Kupujacy()
    : Uzytkownik(), adresDostawy(""), kodPocztowy(""),
    miasto(""), liczbaKupionychPrzedmiotow(0) 
{
}

Kupujacy::Kupujacy(int id, const std::string& imie, const std::string& nazwisko,
    const std::string& nazwaUzytkownika, const std::string& email,
    const std::string& numerTelefonu, const std::string& adresDostawy,
    const std::string& kodPocztowy, const std::string& miasto,
    int liczbaKupionychPrzedmiotow)
    : Uzytkownik(id, imie, nazwisko, nazwaUzytkownika, email, numerTelefonu),
    adresDostawy(adresDostawy), kodPocztowy(kodPocztowy),
    miasto(miasto), liczbaKupionychPrzedmiotow(liczbaKupionychPrzedmiotow) 
{
}

std::string Kupujacy::pobierzAdresDostawy() 
{
    return adresDostawy;
}

void Kupujacy::zmienAdresDostawy(const std::string& nowyAdres) 
{
    adresDostawy = nowyAdres;
}

void Kupujacy::odbierzPowiadomienie(const std::string& komunikat) 
{
    (void)komunikat;
}