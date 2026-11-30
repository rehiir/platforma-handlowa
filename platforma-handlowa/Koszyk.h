#ifndef KOSZYK_H
#define KOSZYK_H

#include <string>
#include <vector>

using Date = std::string;

class Oferta;

class Koszyk {
private:
    int id;
    float wartoscKoszyka = 0.0f;
    int liczbaPrzedmiotow = 0;
    Date dataOstatniejModyfikacji;

    std::vector<Oferta*> ofertyWKoszyku;

public:
    bool dodajPrzedmiotDoKoszyka(int ofertaId);
    bool usunPrzedmiotZKoszyka(int ofertaId);
    float przeliczWartoscKoszyka();
    void oproznijKoszyk();
};

#endif