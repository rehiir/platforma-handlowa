#pragma once

#include <string>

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
    Uzytkownik();
    Uzytkownik(int id, const std::string& imie, const std::string& nazwisko,
        const std::string& nazwaUzytkownika, const std::string& email,
        const std::string& numerTelefonu);
    virtual ~Uzytkownik() = default;

    std::string pobierzDaneProfilu();
    bool aktualizujProfil(const std::string& imie, const std::string& nazwisko);
};