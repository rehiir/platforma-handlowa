#include <iostream>
#include <limits>
#include <string>
#include <vector>

/*
#include <Gabriel Nidzgorski>
#include <Kacper Strzelecki>
#include <Paulina Ptak>
#include <Jan Stepien>
#include <Jan Piesko>
#include <Jakub Paluch>
#include <Jakub Jasiewicz>
#include <Emilia Jonska>
#include <Mateusz Nazimek>
#include <Ksenia Romanova>
#include <Karol Skrzypczak>
#include <Kacper Partyka>
*/

#include "Administrator.h"
#include "Oferta.h"
#include "Produkt.h"
#include "Sprzedawca.h"
#include "Wiadomosc.h"

void zatwierdzanieOgloszen(Administrator& admin) {
    // 1. Otwarcie panelu weryfikacji przez administratora
    admin.otworzPanelWeryfikacji();
    int licznikWiadomosci = 1;

    // 2. Petla weryfikacji oczekujacych ogloszen (loop z diagramu sekwencji)
    while (true) {
        // Pobranie listy ogloszen oczekujacych na akceptacje
        Oferta* pierwszaOczekujaca = nullptr;
        std::vector<Oferta*> listaOczekujacychOgloszen;

        // Jesli istnieje jakakolwiek oferta w systemie, pobieramy przez nia liste oczekujacych
        for (int id = 1; id <= 100; ++id) {
            pierwszaOczekujaca = Oferta::znajdzOfertePoId(id);
            if (pierwszaOczekujaca != nullptr) {
                listaOczekujacychOgloszen = pierwszaOczekujaca->pobierzOgloszeniaOczekujace();
                break;
            }
        }

        if (listaOczekujacychOgloszen.empty()) {
            std::cout << "\nBrak kolejnych ogloszen oczekujacych na weryfikacje.\n";
            break;
        }

        // Wyswietlenie listy oczekujacych ogloszen
        std::cout << "\nOgloszenia oczekujace na akceptacje:\n";
        for (Oferta* oferta : listaOczekujacychOgloszen) {
            std::cout << "  [ID: " << oferta->getId() << "] "
                << oferta->getTytul() << "\n";
        }

        // Wybor zgloszenia przez administratora
        int ofertaId = 0;
        std::cout << "\nPodaj ID ogloszenia do analizy (0 aby zakonczyc): ";
        if (!(std::cin >> ofertaId)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Niepoprawne dane. Podaj liczbe.\n";
            continue;
        }

        if (ofertaId == 0) {
            break;
        }

        Oferta* wybranaOferta = Oferta::znajdzOfertePoId(ofertaId);
        if (wybranaOferta == nullptr || wybranaOferta->getStatusOferty() != "Szkic") {
            std::cout << "Nie znaleziono oczekujacego ogloszenia o ID: " << ofertaId << "\n";
            continue;
        }

        // Pobranie i wyswietlenie szczegolow ogloszenia
        std::string trescOgloszenia = wybranaOferta->pobierzSzczegolyOferty(ofertaId);
        std::cout << "\n" << trescOgloszenia;

        // Podjecie decyzji (wezel decyzyjny / ramka alt)
        int wybor = -1;
        std::cout << "\nDecyzja administratora:\n";
        std::cout << "  1 - Zatwierdz i opublikuj (zgodne z regulaminem)\n";
        std::cout << "  0 - Odrzuc i usun szkic (lamie regulamin)\n";
        std::cout << "Twoj wybor: ";
        std::cin >> wybor;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        Sprzedawca* sprzedawca = wybranaOferta->getSprzedawca();
        std::string tytulOferty = wybranaOferta->getTytul();

        if (wybor == 0) {
            // Sciezka odrzucenia [Lamie regulamin]
            std::string powod;
            std::cout << "Podaj powod odrzucenia ogloszenia: ";
            std::getline(std::cin, powod);

            bool status = wybranaOferta->usunSzkic(powod);
            if (!status) {
                std::cout << "Niepowodzenie: nie udalo sie usunac szkicu.\n";
                continue;
            }

            std::cout << "Operacja odrzucenia wykonana poprawnie.\n";

            // Utworzenie wiadomosci i wyslanie powiadomienia do sprzedawcy
            std::string komunikat = "Twoje ogloszenie \"" + tytulOferty
                + "\" zostalo odrzucone. Powod: " + powod;
            Wiadomosc* powiadomienie = new Wiadomosc(
                licznikWiadomosci++, admin.getId(), ofertaId,
                "Odrzucenie ogloszenia", "2026-12-08"
            );
            powiadomienie->wyslijPowiadomienieSystemowe(sprzedawca->getId(), komunikat);
            sprzedawca->odbierzPowiadomienieSprzedazy(komunikat);
            delete powiadomienie;

            // Zniszczenie obiektu szkicu oferty (Delete Message)
            delete wybranaOferta;
            admin.zarejestrujWeryfikacje();
        }
        else if (wybor == 1) {
            // Sciezka akceptacji [Zgodne z regulaminem]
            bool status = wybranaOferta->publikujOferte();
            if (!status) {
                std::cout << "Niepowodzenie: nie udalo sie opublikowac oferty.\n";
                continue;
            }

            std::cout << "Oferta zostala opublikowana na platformie.\n";

            // Utworzenie wiadomosci i wyslanie powiadomienia do sprzedawcy
            std::string komunikat = "Twoje ogloszenie \"" + tytulOferty
                + "\" zostalo zatwierdzone i opublikowane na platformie.";
            Wiadomosc* powiadomienie = new Wiadomosc(
                licznikWiadomosci++, admin.getId(), ofertaId,
                "Publikacja ogloszenia", "2026-12-08"
            );
            powiadomienie->wyslijPowiadomienieSystemowe(sprzedawca->getId(), komunikat);
            sprzedawca->odbierzPowiadomienieSprzedazy(komunikat);
            delete powiadomienie;

            admin.zarejestrujWeryfikacje();
        }
        else {
            std::cout << "Nieznana opcja. Sprobuj ponownie.\n";
        }
    }

    std::cout << "\nZakonczono sesje moderacji. Zweryfikowano ogloszen: "
        << admin.pobierzStatystykiModeracji() << "\n";
}

int main() {
    // Dane testowe do demonstracji przypadku uzycia
    Administrator admin(
        1, "Jan", "Kowalski", "admin_jan", "admin@platforma.pl",
        "500100200", "EMP-01", "Moderator Jan"
    );

    Sprzedawca sprzedawca(
        2, "Anna", "Nowak", "anna_sklep", "anna@sklep.pl",
        "600200300", "Elektronika Anna"
    );

    Produkt* produkt1 = new Produkt(
        101, "Klawiatura mechaniczna", 249.99f, 1, "nowy", "Elektronika", 0.95f
    );
    new Oferta(
        1, "Klawiatura mechaniczna RGB", "Swietny stan, fabrycznie zapakowana.",
        "2026-12-08", "Sprzedaz bezposrednia", produkt1, &sprzedawca
    );

    Produkt* produkt2 = new Produkt(
        102, "Podejrzany przedmiot", 10.00f, 1, "uzywany", "Inne", 0.2f
    );
    new Oferta(
        2, "Darmowe doladowania kliknij link", "Podejrzany opis niezgodny z regulaminem.",
        "2026-12-08", "Aukcja", produkt2, &sprzedawca
    );

    // Uruchomienie przypadku uzycia: Zatwierdzanie ogloszen
    zatwierdzanieOgloszen(admin);

    // Sprzatanie pozostalych opublikowanych ofert przed zamknieciem programu
    Oferta::wyczyscWszystkieOferty();
    return 0;
}