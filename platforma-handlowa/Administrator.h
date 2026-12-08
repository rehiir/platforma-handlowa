#pragma once

#include "Uzytkownik.h"
#include <string>

class Administrator : public Uzytkownik {
private:
    std::string nazwaWyswietlana;
    std::string idPracownika;
    int poziomUprawnien;
    int liczbaZweryfikowanychOgloszen;

public:
    Administrator();
    Administrator(int id, const std::string& imie, const std::string& nazwisko,
        const std::string& nazwaUzytkownika, const std::string& email,
        const std::string& numerTelefonu, const std::string& nazwaWyswietlana,
        const std::string& idPracownika, int poziomUprawnien,
        int liczbaZweryfikowanychOgloszen);

    void otworzPanelWeryfikacji();
    bool zablokujKonto(int kontoId, const std::string& powod);
    int pobierzStatystykiModeracji();
};