#ifndef ZAMOWIENIE_H
#define ZAMOWIENIE_H

#include <string>
#include <vector>

using Date = std::string;

class Transakcja;

class Zamowienie {
private:
    int id;
    Date dataZlozenia;
    std::string metodaDostawy;
    std::string metodaPlatnosci;
    float kosztDostawy;
    float kwotaCalkowita;
    std::string statusZamowienia = "Nowe";

    std::vector<Transakcja*> transakcje;

public:
    void wybierzMetodeDostawyIPlatnosci(std::string dostawa, std::string platnosc);
    std::string wygenerujPodsumowanieZamowienia();
    bool zatwierdzZakupIKliknijKupuje();
    void oznaczJakoOplacone();
    void anulujZamowienie();
};

#endif