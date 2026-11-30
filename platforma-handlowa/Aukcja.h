#ifndef AUKCJA_H
#define AUKCJA_H

#include <string>
#include "Oferta.h"

class Kupujacy;

class Aukcja : public Oferta {
private:
    float cenaWywolawcza;
    float aktualnaStawka;
    float cenaMinimalna;
    float minimalnePostapienie = 5.0f;
    Date czasRozpoczecia;
    Date czasZakonczenia;
    int aktualnyZwyciezcaId;
    int liczbaZlozonychOfert = 0;
    bool czyTrwa = false;

public:
    void ustalCeneWywolawcza(float cena);
    void wybierzCzasTrwania(int liczbaGodzin);
    bool zapiszParametryLicytacji();
    void rozpocznijOdliczanieCzasu();
    bool wprowadzKwoteLicytacji(int kupujacyId, float kwota);
    bool walidujPodanaStawke(float kwota);
    bool zapiszNowaOferte(int kupujacyId, float kwota);
    int sprawdzPozostalyCzas();
    Kupujacy* zakonczAukcjeIWylonZwyciezce();
};

#endif