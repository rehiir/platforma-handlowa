#ifndef OFERTA_H
#define OFERTA_H

#include <string>
#include <vector>

using Date = std::string;

class Produkt;
class Wiadomosc;
class Sprzedawca;

class Oferta {
protected:
    int id;
    std::string tytul;
    std::string opis;
    Date dataWystawienia;
    std::string statusOferty = "Szkic";
    std::string formatSprzedazy;

    Produkt* produkt = nullptr;
    Sprzedawca* sprzedawca = nullptr;
    std::vector<Wiadomosc*> wiadomosci;

    // Symulacja repozytorium ofert w pamieci programu
    static std::vector<Oferta*> wszystkieOferty;

public:
    Oferta(int id, std::string tytul, std::string opis, Date dataWystawienia,
        std::string formatSprzedazy, Produkt* produkt, Sprzedawca* sprzedawca);
    virtual ~Oferta();

    int getId() const;
    std::string getTytul() const;
    std::string getStatusOferty() const;
    Sprzedawca* getSprzedawca() const;

    static Oferta* znajdzOfertePoId(int ofertaId);
    static void wyczyscWszystkieOferty();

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