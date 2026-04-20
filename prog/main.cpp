#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string nazwa_we, nazwa_wy;
    string tekst, linia;
    int klucz;

    cout << "Podaj nazwe pliku do wczytania: ";
    getline(cin, nazwa_we);

    cout << "Podaj nazwe pliku do zapisu: ";
    getline(cin, nazwa_wy);

    cout << "Podaj klucz do szyfrowania: ";
    cin >> klucz;

    ifstream plik(nazwa_we);

    if (!plik.is_open())
    {
        cout << "Blad otwarcia pliku!" << endl;
        return 0;
    }

    while (getline(plik, linia))
    {
        tekst += linia + "\n";
    }

    plik.close();


    for (int i = 0; i < tekst.length(); i++)
    {
        if (isalpha(tekst[i]))
        {
            char c = toupper(tekst[i]);

            tekst[i] = (c - 'A' + klucz) % 26 + 'A';
        }
        else
        {
            tekst[i] = tekst[i];
        }
    }

    ofstream wynik(nazwa_wy);

    if (!wynik.is_open())
    {
        cout << "Blad zapisu pliku!" << endl;
        return 0;
    }

    wynik << tekst;
    wynik.close();

    cout << "OK - zapisano plik!" << endl;

    return 0;
}
