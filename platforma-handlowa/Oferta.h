#ifndef OFERTA_H
#define OFERTA_H

#include <string>
#include <vector>

using Date = std::string;

class Produkt;
class Wiadomosc;

class Oferta {
protected:
    int id;
    std::string tytul;
    std::string opis;
    Date dataWystawienia;
    std::string statusOferty = "Szkic";
    std::string formatSprzedazy;

    Produkt* produkt;
    std::vector<Wiadomosc*> wiadomosci;

public:
    virtual ~Oferta() = default;

    std::vector<Oferta*> pobierzDostepneOferty();
    std::vector<Oferta*> filtrujOferty(std::string kryteria);
    std::string pobierzSzczegolyOferty(int ofertaId);
    bool wybierzFormatSprzedazy(std::string format);
    bool zapiszOferte();
    std::vector<Oferta*> pobierzOgloszeniaOczekujace();
    bool publikujOferte();
    bool usunSzkic(std::string powod);
};

#endif