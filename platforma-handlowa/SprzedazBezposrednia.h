#ifndef SPRZEDAZBEZPOSREDNIA_H
#define SPRZEDAZBEZPOSREDNIA_H

#include "Oferta.h"

class SprzedazBezposrednia : public Oferta {
private:
    float cenaKupTeraz;
    bool czyAktywneKupTeraz = false;
    bool mozliwoscNegocjacji = false;
    float rabatProcentowy = 0.0f;

public:
    void wprowadzStalaCene(float cena);
    bool aktywujOpcjeKupTeraz();
    void zmienCeneKupTeraz(float nowaCena);
    float obliczCenePoRabacie();
};

#endif