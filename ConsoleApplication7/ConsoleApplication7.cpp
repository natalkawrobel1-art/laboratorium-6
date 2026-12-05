// ConsoleApplication7.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream> 
#include <string>
#include <sstream>
using namespace std; 

int main() {
	//zadanie 1 
	int a = 7;
	int b = 2;
	cout << static_cast<double>(a) / b << endl;
	cout << static_cast<double> (a / b) << endl;
	//zadanie 2 
	double zmienna2 = 3.99;
	int zmienna2_int1 = zmienna2;
	int zmienna2_int2 = static_cast<int>(zmienna2);
	double zmienna2_0 = -3.99;
	int zmienna2_0_int1 = zmienna2_0;
	int zmienna2_0_int2 = static_cast<int>(zmienna2_0);
	// czêœæ u³amkowa zostanie obciêta
	//zadanie 3 
	char zmienna3 = 'A';
	int zmieniona3 = zmienna3;
	int zmienna3_2 = 66;
	char zmieniona2 = zmienna3_2;
	//zadanie 4 
	int suma = 97;
	int liczba = 20;
	int srednia1 = suma / liczba;
	float srednia2 = static_cast<float>(suma) / liczba;
	//zadanie 5 
	int wykonane;
	int wszystkie;
	float wynik;
	float procent;
	cout << "Podaj liczbe wykonanych elementow" << endl;
	cin >> wykonane;
	cout << "Podaj calkowita liczbe elemntow do wykonania" << endl;
	cin >> wszystkie;
	if (wszystkie == 0) {
		cout << "Wprowadzono niepoprawna wartosc elementow do wykonania" << endl;
		return 0;
	}
	else {
		float wynik = static_cast<float>(wykonane) / wszystkie;
		float procent = wynik * 100;
	}
	cout << "Praca zostala wykonana w " << procent << " %" << endl;
	//zadanie 6 
	cout << "Wprowadz dowolny tekst" << endl;
	string tekst;
	getline(cin, tekst);
	cout << "Tekst sklada sie z " << tekst.length() << " znakow" << endl;
	//zadanie 7 
	cout << "Wprowadz tekst" << endl;
	string tekst2;
	int indeks;
	int dlugosc;
	getline(cin, tekst2);
	cout << "Wprowadz indeks znaku poczatkowego" << endl;
	cin >> indeks;
	cout << "Wprowadz dlugosc wycinanego fragmentu" << endl;
	cin >> dlugosc;
	string jakiescos = tekst2.substr(indeks, dlugosc);
	cout << jakiescos;
	//zadanie 8
	string data = "2026-11-10";
	int rok_indeks = data.find("2026", 0);
	int miesiac_indeks = data.find("11", 0);
	int dzien_indeks = data.find("10", 0);
	cout << "Rok : " << data.substr(rok_indeks, 4);
	cout << "Miesiac : " << data.substr(miesiac_indeks, 2);
	cout << "Dzien : " << data.substr(dzien_indeks, 2);
	//zadanie 9 
	string tekst3;
	string wyraz;
	cout << "Wprowadz tekst" << endl;
	getline(cin, tekst3);
	cout << "Wprowadz szukany wyraz" << endl;
	cin >> wyraz;
	int spr = tekst3.find(wyraz, 0);
	if (spr == -1) {
		cout << "Nie znaleziono szukanego wyrazu w tekscie" << endl;
	}
	else {
		cout << "Pozycja pierwszego znaku to: " << tekst3.find(wyraz, 0) << endl;
	}
	//zadanie 10
	string mail;
	cout << "Wprowadz adres e-mail" << endl;
	cin >> mail;
	int malpa = mail.find("@", 0);
	string pierwsza_czesc = mail.substr(0, malpa - 1);
	string druga_czesc = mail.substr(malpa + 1);
	cout << "Nazwa uzytkownika: " << pierwsza_czesc << endl;
	cout << "Domena: " << druga_czesc << endl;
	//zadanie 11
	string imie;
	string nazwisko;
	cout << "Podaj imie" << endl;
	cin >> imie;
	cout << "Podaj nazwisko" << endl;
	cin >> nazwisko;
	string calosc = imie + " " + nazwisko;
	cout << calosc << endl;
	cout << "Dlugosc otrzymanego ciagu znakow: " << calosc.length() << endl;
	//zadanie 12 
	string liczba12;
	cout << "Podaj liczbe" << endl;
	cin >> liczba12;
	int liczbaint = stoi(liczba12);
	cout << liczbaint << "\t" << liczbaint * 2 << "\t" << liczbaint + 10 << endl;
	//zadanie 13 
	string tablica[5];
	double tablica_double[5];
	int tablica_int[5];
	for (int i = 0; i <= 4; i++) {
		cout << "Podaj cene produktu" << endl;
		cin >> tablica[i];

	}
	for (int i = 0; i <= 4; i++) {
		tablica_double[i] = stod(tablica[i]);
		tablica_int[i] = static_cast<int>(tablica_double[i]);
	}
	cout << "Ceny produktu jako wartosc double : " << endl;
	for (int i = 0; i <= 4; i++) {
		cout << tablica_double[i] << "\t";
	}
	cout << "Ceny produktu jako wartosc int : " << endl;
	for (int i = 0; i <= 4; i++) {
		cout << tablica_int[i] << "\t";
	}
	//zadanie 14 
	string sdt = "123";
	string abc = "123abc";
	string ¹bc = "¹bc123";
	string dip = "12.5";
	int sdt = stoi(sdt);
	int abc = stoi(abc);
	int ¹bc = stoi(¹bc);
	int dip = stoi(dip);
	//funkcja stoi zatrzymuje sie na pierwszym znaku który nie jest cyfr¹, wiêc b³¹d zwróci jedynie w trzecim przypadku, w ostatnim zwróci 12
	//zadanie 15 
	string tekst15; 
	cout << "Podaj tekst" << endl; 
	cin >> tekst15;
	try {
		int liczba15 = stoi(tekst15);
		cout << "Przekonwertowana liczba to: " << liczba15 << endl; 
	}
	catch (const invalid_argument) {
		cout << "Blad- nie podano liczby calkowitej" << endl; 
	}
	catch (const out_of_range) {
		cout << "Blad- zbyt duza liczba" << endl; 
	}
	//zadanie 16
	string dane;
	cout << "Podaj imie, nazwisko i wiek "; 
	getline(cin, dane); 
	int indeks = dane.find(";", 0);
	string pierwsza_cz = dane.substr(0, indeks); 
	string druga_cz = dane.substr(indeks + 1); 
	cout << pierwsza_czesc << endl; 
	cout << druga_czesc << endl; 
	try {
		int wiek = stoi(druga_czesc); 
		if (wiek >= 0 && wiek <= 150) {
			cout << "Poprawne dane" << endl; 
		}
		else {
			cout << "Blad" << endl; 
		}
	} 
	catch (const invalid_argument) {
		cout << "Podany wiek nie jest liczba" << endl; 
	}
	//zadanie 18
	string tekst18 = "10 20 30";
	stringstream ss(tekst18); 
	int aa, bb, cc; 
	ss >> aa >> bb >> cc; 
	cout << "suma to: " << aa + bb + cc << endl; 
	double aa_double = static_cast<double>(aa); 
	double suma_double = aa_double + bb + cc; 
	double srednia_arytmet = suma_double / 3; 
	cout << " srednia arytmetyczna to " << srednia_arytmet << endl; 
	return 0; 
} 