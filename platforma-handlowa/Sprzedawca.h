#pragma once

#include "Uzytkownik.h"
#include <string>

class Sprzedawca : public Uzytkownik 
{
private:
    std::string numerKontaBankowego;
    std::string nazwaWyswietlanaSklepu;
    float sredniaOcena;
    int liczbaWystawionychOfert;

public:
    Sprzedawca();
    Sprzedawca(int id, const std::string& imie, const std::string& nazwisko,
        const std::string& nazwaUzytkownika, const std::string& email,
        const std::string& numerTelefonu, const std::string& numerKontaBankowego,
        const std::string& nazwaWyswietlanaSklepu, float sredniaOcena,
        int liczbaWystawionychOfert);

    std::string pobierzKontoBankowe();
    float obliczSredniaOcene();
    void odbierzPowiadomienieSprzedazy(const std::string& komunikat);
};