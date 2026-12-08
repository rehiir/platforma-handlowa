#include "Konto.h"

Konto::Konto()
    : id(0), login(""), hasloHash(""), prywatnosc(true),
    czyAktywne(false), dataUtworzenia(std::time(nullptr)) 
{
}

Konto::Konto(int id, const std::string& login, const std::string& hasloHash,
    bool prywatnosc, bool czyAktywne, std::time_t dataUtworzenia)
    : id(id), login(login), hasloHash(hasloHash), prywatnosc(prywatnosc),
    czyAktywne(czyAktywne), dataUtworzenia(dataUtworzenia) 
{
}

void Konto::wyswietlFormularzRejestracji() {}

bool Konto::walidujDane(const std::string& email, const std::string& haslo) 
{
    return !email.empty() && !haslo.empty();
}

bool Konto::zapiszKontoWBazie() 
{
    return false;
}

void Konto::wyslijEmailAktywacyjny(const std::string& email) 
{
    (void)email;
}

bool Konto::aktywujKonto(const std::string& token) 
{
    (void)token;
    return false;
}

bool Konto::zaloguj(const std::string& login, const std::string& haslo) 
{
    return this->login == login && !haslo.empty();
}

void Konto::wyloguj() 
{
}