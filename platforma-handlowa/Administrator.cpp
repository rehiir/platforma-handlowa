#include "Administrator.h"

Administrator::Administrator()
    : Uzytkownik(), nazwaWyswietlana(""), idPracownika(""),
    poziomUprawnien(1), liczbaZweryfikowanychOgloszen(0) {
}

Administrator::Administrator(int id, const std::string& imie, const std::string& nazwisko,
    const std::string& nazwaUzytkownika, const std::string& email,
    const std::string& numerTelefonu, const std::string& nazwaWyswietlana,
    const std::string& idPracownika, int poziomUprawnien,
    int liczbaZweryfikowanychOgloszen)
    : Uzytkownik(id, imie, nazwisko, nazwaUzytkownika, email, numerTelefonu),
    nazwaWyswietlana(nazwaWyswietlana), idPracownika(idPracownika),
    poziomUprawnien(poziomUprawnien),
    liczbaZweryfikowanychOgloszen(liczbaZweryfikowanychOgloszen) {
}

void Administrator::otworzPanelWeryfikacji() {}

bool Administrator::zablokujKonto(int kontoId, const std::string& powod) {
    (void)kontoId;
    (void)powod;
    return false;
}

int Administrator::pobierzStatystykiModeracji() {
    return liczbaZweryfikowanychOgloszen;
}