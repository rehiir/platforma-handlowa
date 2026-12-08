#include "Sprzedawca.h"

Sprzedawca::Sprzedawca()
    : Uzytkownik(), numerKontaBankowego(""), nazwaWyswietlanaSklepu(""),
    sredniaOcena(5.0f), liczbaWystawionychOfert(0) 
{
}

Sprzedawca::Sprzedawca(int id, const std::string& imie, const std::string& nazwisko,
    const std::string& nazwaUzytkownika, const std::string& email,
    const std::string& numerTelefonu, const std::string& numerKontaBankowego,
    const std::string& nazwaWyswietlanaSklepu, float sredniaOcena,
    int liczbaWystawionychOfert)
    : Uzytkownik(id, imie, nazwisko, nazwaUzytkownika, email, numerTelefonu),
    numerKontaBankowego(numerKontaBankowego),
    nazwaWyswietlanaSklepu(nazwaWyswietlanaSklepu),
    sredniaOcena(sredniaOcena),
    liczbaWystawionychOfert(liczbaWystawionychOfert) 
{
}

std::string Sprzedawca::pobierzKontoBankowe() 
{
    return numerKontaBankowego;
}

float Sprzedawca::obliczSredniaOcene() 
{
    return sredniaOcena;
}

void Sprzedawca::odbierzPowiadomienieSprzedazy(const std::string& komunikat) 
{
    (void)komunikat;
}