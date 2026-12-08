#ifndef PRODUKT_H
#define PRODUKT_H

#include <string>

class Produkt {
private:
    int id;
    std::string kategoria;
    float wagaKg;

public:
    std::string nazwa;
    float cenaBazowa = 0.01f;
    int iloscNaStanie = 1;
    std::string stan = "nowy";

    std::string pobierzOpisProduktu();
    bool zmniejszIloscNaStanie(int kupionaIlosc);
    bool sprawdzCzyDostepny();
    void ustawParametryProduktu(std::string nazwa, std::string stan, int ilosc);
};

#endif