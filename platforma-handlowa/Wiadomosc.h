#pragma once

#include <string>
#include <vector>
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
    std::time_t dataWyslania;
    bool czyOdczytana;

public:
    Wiadomosc();
    Wiadomosc(int id, int nadawcaId, int odbiorcaId, int ofertaId,
        const std::string& temat, const std::string& tresc,
        std::time_t dataWyslania, bool czyOdczytana);

    bool wyslijPytanieDoSprzedawcy(int kupujacyId, int ofertaId, const std::string& tresc);
    bool odpowiedzKupujacemu(int sprzedawcaId, int wiadomoscId, const std::string& odpowiedz);
    void wyslijPowiadomienieSystemowe(int odbiorcaId, const std::string& komunikat);
    std::vector<Wiadomosc> pobierzHistorieRozmowy(int ofertaId);
    void oznaczJakoOdczytana();
};
};