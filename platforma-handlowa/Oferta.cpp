#include "Oferta.h"
#include "Produkt.h"
#include "Wiadomosc.h"
#include <algorithm>
#include <iostream>
#include <sstream>

std::vector<Oferta*> Oferta::wszystkieOferty;

Oferta::Oferta(int id, std::string tytul, std::string opis, Date dataWystawienia,
    std::string formatSprzedazy, Produkt* produkt, Sprzedawca* sprzedawca)
    : id(id), tytul(tytul), opis(opis), dataWystawienia(dataWystawienia),
    statusOferty("Szkic"), formatSprzedazy(formatSprzedazy),
    produkt(produkt), sprzedawca(sprzedawca) {
    wszystkieOferty.push_back(this);
}

Oferta::~Oferta() {
    // Kompozycja: zniszczenie oferty niszczy powiazany produkt
    if (produkt != nullptr) {
        delete produkt;
        produkt = nullptr;
    }
    for (Wiadomosc* wiadomosc : wiadomosci) {
        delete wiadomosc;
    }
    wiadomosci.clear();

    auto it = std::find(wszystkieOferty.begin(), wszystkieOferty.end(), this);
    if (it != wszystkieOferty.end()) {
        wszystkieOferty.erase(it);
    }
}

int Oferta::getId() const {
    return id;
}

std::string Oferta::getTytul() const {
    return tytul;
}

std::string Oferta::getStatusOferty() const {
    return statusOferty;
}

Sprzedawca* Oferta::getSprzedawca() const {
    return sprzedawca;
}

Oferta* Oferta::znajdzOfertePoId(int ofertaId) {
    for (Oferta* oferta : wszystkieOferty) {
        if (oferta->id == ofertaId) {
            return oferta;
        }
    }
    return nullptr;
}

void Oferta::wyczyscWszystkieOferty() {
    while (!wszystkieOferty.empty()) {
        delete wszystkieOferty.back();
    }
}

std::vector<Oferta*> Oferta::pobierzDostepneOferty() {
    std::vector<Oferta*> opublikowane;
    for (Oferta* oferta : wszystkieOferty) {
        if (oferta->statusOferty == "Opublikowana") {
            opublikowane.push_back(oferta);
        }
    }
    return opublikowane;
}

std::vector<Oferta*> Oferta::filtrujOferty(std::string kryteria) {
    return {};
}

std::string Oferta::pobierzSzczegolyOferty(int ofertaId) {
    Oferta* oferta = znajdzOfertePoId(ofertaId);
    if (oferta == nullptr) {
        return "Nie znaleziono oferty o podanym ID.";
    }

    std::ostringstream szczegoly;
    szczegoly << "--- SZCZEGOLY OGLOSZENIA ---\n"
        << "ID: " << oferta->id << "\n"
        << "Tytul: " << oferta->tytul << "\n"
        << "Format: " << oferta->formatSprzedazy << "\n"
        << "Data wystawienia: " << oferta->dataWystawienia << "\n"
        << "Status: " << oferta->statusOferty << "\n"
        << "Opis: " << oferta->opis << "\n";
    if (oferta->produkt != nullptr) {
        szczegoly << oferta->produkt->pobierzOpisProduktu() << "\n";
    }
    return szczegoly.str();
}

bool Oferta::wybierzFormatSprzedazy(std::string format) {
    formatSprzedazy = format;
    return true;
}

bool Oferta::zapiszOferte() {
    statusOferty = "Szkic";
    return true;
}

std::vector<Oferta*> Oferta::pobierzOgloszeniaOczekujace() {
    std::vector<Oferta*> oczekujace;
    for (Oferta* oferta : wszystkieOferty) {
        if (oferta->statusOferty == "Szkic") {
            oczekujace.push_back(oferta);
        }
    }
    return oczekujace;
}

bool Oferta::publikujOferte() {
    if (statusOferty != "Szkic") {
        return false;
    }
    statusOferty = "Opublikowana";
    return true;
}

bool Oferta::usunSzkic(std::string powod) {
    if (statusOferty != "Szkic") {
        return false;
    }
    // Usuwamy powiazany produkt (Delete Message na diagramie sekwencji)
    if (produkt != nullptr) {
        delete produkt;
        produkt = nullptr;
    }
    statusOferty = "Odrzucona";
    std::cout << "[System] Szkic oferty ID " << id
        << " zostal usuniety. Powod: " << powod << "\n";
    return true;
}