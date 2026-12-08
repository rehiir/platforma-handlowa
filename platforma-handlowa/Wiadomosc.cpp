#include "Wiadomosc.h"

Wiadomosc::Wiadomosc()
    : id(0), nadawcaId(0), odbiorcaId(0), ofertaId(0), temat(""), tresc(""),
    dataWyslania(std::time(nullptr)), czyOdczytana(false) 
{
}

Wiadomosc::Wiadomosc(int id, int nadawcaId, int odbiorcaId, int ofertaId,
    const std::string& temat, const std::string& tresc,
    std::time_t dataWyslania, bool czyOdczytana)
    : id(id), nadawcaId(nadawcaId), odbiorcaId(odbiorcaId), ofertaId(ofertaId),
    temat(temat), tresc(tresc), dataWyslania(dataWyslania),
    czyOdczytana(czyOdczytana)
{
}

bool Wiadomosc::wyslijPytanieDoSprzedawcy(int kupujacyId, int ofertaId,
    const std::string& tresc) 
{
    (void)kupujacyId;
    this->ofertaId = ofertaId;
    this->tresc = tresc;
    return true;
}

bool Wiadomosc::odpowiedzKupujacemu(int sprzedawcaId, int wiadomoscId,
    const std::string& odpowiedz) 
{
    (void)sprzedawcaId;
    (void)wiadomoscId;
    this->tresc = odpowiedz;
    return true;
}

void Wiadomosc::wyslijPowiadomienieSystemowe(int odbiorcaId,
    const std::string& komunikat) 
{
    this->odbiorcaId = odbiorcaId;
    this->tresc = komunikat;
}

std::vector<Wiadomosc> Wiadomosc::pobierzHistorieRozmowy(int ofertaId) 
{
    (void)ofertaId;
    return {};
}

void Wiadomosc::oznaczJakoOdczytana() 
{
    czyOdczytana = true;
}