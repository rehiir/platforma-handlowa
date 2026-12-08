#pragma once

#include <string>
#include <ctime>

class Konto 
{
private:
    int id;
    std::string login;
    std::string hasloHash;
    bool prywatnosc;
    bool czyAktywne;
    std::time_t dataUtworzenia;

public:
    Konto();
    Konto(int id, const std::string& login, const std::string& hasloHash,
        bool prywatnosc, bool czyAktywne, std::time_t dataUtworzenia);
    virtual ~Konto() = default;

    void wyswietlFormularzRejestracji();
    bool walidujDane(const std::string& email, const std::string& haslo);
    bool zapiszKontoWBazie();
    void wyslijEmailAktywacyjny(const std::string& email);
    bool aktywujKonto(const std::string& token);
    bool zaloguj(const std::string& login, const std::string& haslo);
    void wyloguj();
};