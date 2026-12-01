// lab08_1.12.26.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

struct Punkt {
    int x;
    int y;
};

struct Prostokat {
    int a, b;
};

struct trojkat {
    int a, b, c;
};

struct ksiazka {
    string tytul, autor;
    int rok, strony;
};

struct produkt {
    string nazwa;
    double cena;
    int ilosc;
};

struct Student {
    string imie, nazwisko;
    double ocena;
};

struct DataUrodzenia {
    int dzien, miesiac, rok;
};

struct Osoba {
    string imie, nazwisko;
    DataUrodzenia urodziny;
};

int pole(Prostokat);
void przepisztrojkat(trojkat t1, trojkat* t2);
int main()
{
    /*
   //zadanie 1
    Punkt p;
    p.x = 5;
    p.y = 10;

    cout << "Wspolrzedne punktu: x =" << p.x<< "\ty="<<p.y;

    //zadanie 2
    Prostokat x;
    x.a = 2;
    x.b = 5;

    int pole = pole(x);

    cout << "Pole prostokata wynosi: " << pole;
    
    */
    //zadanie 3
    trojkat t1 = { 3.0, 4.0, 5.0 };
    trojkat t2;

    przepisztrojkat(t1, &t2);

    cout << "Trojkat 2 po przepisaniu: a = " << t2.a
        << ", b = " << t2.b << ", c = " << t2.c << endl;

      /*  

    //zadanie 4
    ksiazka a;
    a.tytul = "KsiazkaPierwsza\n";
    a.autor = "JanPierwszy\n";
    a.rok = 2005;
    a.strony = 230;

    ksiazka b;
    b.tytul = "KsiazkaDruga\n";
    b.autor = "JanDrugi\n";
    b.rok = 2015;
    b.strony = 250;

    cout << "Informacje o pierwszej ksiazce: \n" << a.tytul << a.autor << a.rok << endl << a.strony << endl;
    cout << endl <<"Informacje o drugiej ksiazce: \n" << b.tytul << b.autor << b.rok << endl << b.strony;
    

    //zadanie 5
    produkt cos[5];

    for (int i = 0; i < 5; i++) {
        cout << "Produkt " << i + 1 << endl;
        cout << "Nazwa: ";
        cin >> cos[i].nazwa;
        cout << endl<<  "Cena: ";
        cin >> cos[i].cena;
        cout << endl << "Liczba sztuk w magazynie: ";
        cin >> cos[i].ilosc;
    }
    cout << endl;

    for (int i = 0; i < 5;i++) {
        cout << endl << endl;
        cout << "Produkt: " << cos[i].nazwa << endl;
        cout << "Cena: " << cos[i].cena << endl;
        cout << "Pozostalo " << cos[i].ilosc << " sztuk w magazynie.";
    }


    //zadanie 6

    Student osoba[5];
    double suma = 0;
    int licznik=0;

    int max = osoba[0].ocena;

    for (int i = 0; i < 5; i++) {
        
        cout << "Podaj dane studenta nr " << i + 1 << endl;
        cout << "Imie: ";
        cin >> osoba[i].imie;
        cout << "Nazwisko: ";
        cin >> osoba[i].nazwisko;
        cout << "Ocena koncowa: ";
        cin >> osoba[i].ocena;
        cout << endl << endl;

        suma = suma + osoba[i].ocena;
        licznik++;

        if (max < osoba[i].ocena) {
            max = osoba[i].ocena;
        }

        

        
    }

    int srednia = 0;
    srednia = suma / licznik;
    cout << "Srednia ocen studentow wynosi: " << suma / licznik << endl;
    
    cout << "Studenci, ktorych ocena jest powyzej sredniej: \n";

    for (int i = 0; i < 5; i++) {
        if (osoba[i].ocena > srednia) {
            cout << osoba[i].imie << osoba[i].nazwisko;
            cout << endl;
    }
      
    }
    */

//zadanie 7

  
}


int pole(Prostokat x) {
    int pole=1;
    pole = x.a * x.b;

    return pole;
}


void przepisztrojkat(trojkat t1, trojkat *t2){
    *t2=t1;

}

