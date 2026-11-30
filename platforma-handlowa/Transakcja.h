#ifndef TRANSAKCJA_H
#define TRANSAKCJA_H

#include <string>

using Date = std::string;

class Transakcja {
private:
    std::string idTransakcji;
    float kwotaDoZaplaty;
    std::string statusTransakcji = "Oczekujaca";
    std::string kodAutoryzacji;
    Date dataPrzetworzenia;

public:
    void przekazKwoteDoZaplaty(float kwota);
    bool weryfikujSrodkiIPrzetworz(float kwota);
    bool autoryzujPlatnosc();
    bool przetworzPlatnosc();
    void odrzucPlatnosc();
};

#endif