/*
Zatwierdzanie ogloszen
Sprzedaz
Przegladanie
Aukcja
*/
void zatwierdzanieOgloszen()
{
	Oferta::Oferta listaOczekujacychOgloszen = Oferta::pobierzOgloszeniaOczekujace();
	//wyswietlenie ofert
	//wybranie oferty z listy
	int ofertaId;
	cin << ofertaId;
	std::string trescOgloszenia = Oferta::pobierzSzczegolyOferty(ofertaId);
	bool decyzja;
	if (decyzja == False)
	{
		std::string powod;
		cin << powod;
		bool status = Oferta::usunSzkic(powod)
		if (status = False)
			cout << "Niepowodzenie nie uda³o siê wykonaæ operacji" << endl;
		else
			cout << "Operacja wykonana poprawnie" << endl;
		Wiadomosc::wyslijPowiadomienieSystemowe();
		Sprzedawca::odbierzPowiadomienieSprzedazy();
	}

	else zaakceptowanie
	{
		Oferta::publikujOferte();
		Wiadomosc::wyslijPowiadomienieSystemowe();
		Sprzedawca::odbierzPowiadomienieSprzedazy();
	}
}











