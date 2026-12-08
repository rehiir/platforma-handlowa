# platforma-handlowa
Projekt Inżynieria Oprogramowania

## Standardy kodowania (C++)

Projekt realizowany jest w języku C++ (standard C++17) z zachowaniem następujących zasad formatowania i nazewnictwa:

### 1. Nazewnictwo (bez polskich znaków diakrytycznych)
* **Klasy i typy własne:** `PascalCase` (np. `Uzytkownik`, `SprzedazBezposrednia`, `Wiadomosc`).
* **Metody i funkcje:** `camelCase`, nazwa zaczyna się od czasownika określającego akcję (np. `pobierzOgloszeniaOczekujace()`, `usunSzkic()`, `publikujOferte()`).
* **Zmienne, atrybuty i parametry:** `camelCase`, rzeczowniki lub wyrażenia logiczne z prefiksem `czy` (np. `statusOferty`, `ofertaId`, `czyAktywne`).
* **Makra i include guards:** `UPPER_SNAKE_CASE` odpowiadające nazwie pliku (np. `OFERTA_H`, `SPRZEDAZ_BEZPOSREDNIA_H`).
* **Nazwy plików:** dokładnie takie same jak nazwy klas w `PascalCase`, z podziałem na pliki nagłówkowe `.h` (deklaracje klas i atrybutów) oraz źródłowe `.cpp` (definicje metod), np. `Oferta.h` i `Oferta.cpp`.

### 2. Formatowanie, wcięcia i odstępy
* **Wcięcia:** 4 spacje (bez znaków tabulacji `Tab`).
* **Nawiasy klamrowe:** styl K&R (otwierający nawias `{` w tej samej linii co deklaracja klasy, funkcji lub instrukcji sterującej, zamykający `}` w nowej linii na poziomie wcięcia bloku).
* **Spacje:** pojedyncza spacja wokół operatorów binarnych (`=`, `==`, `+`, `<<`, `>>`), po przecinkach oraz po słowach kluczowych (`if (warunek)`, `while (warunek)`). Brak spacji między nazwą funkcji a nawiasem `(`.
* **Wskaźniki i referencje:** gwiazdka `*` i ampersand `&` przylegają do typu, np. `Oferta* wybranaOferta`, `std::vector<Oferta*>`.
* **Długość linii:** zalecane maksymalnie 100 znaków w jednej linii.

### 3. Struktura klas i dobre praktyki
* **Pliki nagłówkowe (`.h`):** każdy plik zabezpieczony przez `#ifndef / #define / #endif`. Zakaz używania `using namespace std;` w plikach `.h` (zawsze jawne `std::string`, `std::vector`).
* **Kolejność sekcji w klasie:** najpierw atrybuty (`private:` lub `protected:`), następnie interfejs publiczny (`public:` - konstruktory, destruktor, metody).
* **Hermetyzacja:** atrybuty klas są domyślnie prywatne (`private`) lub chronione (`protected` w klasach bazowych). Dostęp do nich odbywa się przez publiczne metody.
* **Komentarze:** pisane w języku polskim; `//` dla komentarzy jednoliniowych (krótki opis kroków logiki), `/* ... */` dla komentarzy blokowych.
