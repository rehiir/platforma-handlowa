#pragma once

#include "Uzytkownik.h"
#include <string>

class Kupujacy : public Uzytkownik
{
private:
    std::string adresDostawy;
    std::string kodPocztowy;
    std::string miasto;
    int liczbaKupionychPrzedmiotow;

public:
    Kupujacy();
    Kupujacy(int id, const std::string& imie, const std::string& nazwisko,
        const std::string& nazwaUzytkownika, const std::string& email,
        const std::string& numerTelefonu, const std::string& adresDostawy,
        const std::string& kodPocztowy, const std::string& miasto,
        int liczbaKupionychPrzedmiotow);

    std::string pobierzAdresDostawy();
    void zmienAdresDostawy(const std::string& nowyAdres);
    void odbierzPowiadomienie(const std::string& komunikat);
};