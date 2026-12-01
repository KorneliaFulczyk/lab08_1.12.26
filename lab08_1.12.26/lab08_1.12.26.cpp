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
    
    
    //zadanie 3
    trojkat t1 = { 3.0, 4.0, 5.0 };
    trojkat t2;

    przepisztrojkat(t1, &t2);

    cout << "Trojkat 2 po przepisaniu: a = " << t2.a << ", b = " << t2.b << ", c = " << t2.c << endl;

         
    //zadanie 4
    ksiazka a;
    a.tytul = "KsiazkaPierwsza";
    a.autor = "JanPierwszy";
    a.rok = 2005;
    a.strony = 230;

    ksiazka b;
    b.tytul = "KsiazkaDruga";
    b.autor = "JanDrugi";
    b.rok = 2015;
    b.strony = 250;

    cout << "Informacje o pierwszej ksiazce: \n" << a.tytul << endl << a.autor <<endl<< a.rok << endl << a.strony << endl;
    cout << endl <<"Informacje o drugiej ksiazce: \n" << b.tytul << endl <<b.autor <<endl<< b.rok << endl << b.strony;
    
    */
    /*
    //zadanie 5
    produkt cos[5];
    double lacznawartosc=0;

    for (int i = 0; i < 5; i++) {
        cout << "Produkt " << i + 1 << endl;
        cout << "Nazwa: ";
        cin >> cos[i].nazwa;
        cout <<"Cena: ";
        cin >> cos[i].cena;
        cout << "Liczba sztuk w magazynie: ";
        cin >> cos[i].ilosc;
        lacznawartosc = lacznawartosc + (cos[i].cena * cos[i].ilosc);
        cout << endl;
    }
    

    for (int i = 0; i < 5;i++) {
        cout << endl << endl;
        cout << "Produkt: " << cos[i].nazwa << endl;
        cout << "\t Cena: " << cos[i].cena << endl;
        cout << "\t Pozostalo " << cos[i].ilosc << " sztuk.";
        cout << endl ;
    }
    cout << endl << "Laczna wartosc produktow: " << lacznawartosc;

*/
    /*
    //zadanie 6

    Student osoba[5];
    double suma = 0;
    int licznik=0;
    int max = 0;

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

       

        if (osoba[max].ocena < osoba[i].ocena) {
            max = i;
        }

        

        
    }

    int srednia = 0;
    srednia = suma / licznik;
    cout << "Srednia ocen studentow wynosi: " << suma / licznik << endl;

    cout << "Najwyzsza ocene (" << osoba[max].ocena << ") ma " << osoba[max].imie <<" "<< osoba[max].nazwisko << endl;
    
    cout << "Studenci, ktorych ocena jest powyzej sredniej: \n";

    for (int i = 0; i < 5; i++) {
        if (osoba[i].ocena > srednia) {
            cout << osoba[i].imie << osoba[i].nazwisko;
            cout << endl;
    }
      
    }
    
*/
/*
//zadanie 7
Osoba czlowiek;
cout << "Podaj dane.\n Podaj imie: ";
cin >> czlowiek.imie;
cout << " Podaj nazwisko: ";
cin >> czlowiek.nazwisko;
cout << " Podaj dzien urodzenia ";
cin >> czlowiek.urodziny.dzien;
cout << " Podaj miesiac urodzenia: ";
cin >> czlowiek.urodziny.miesiac;
cout << " Podaj rok urodzenia ";
cin >> czlowiek.urodziny.rok;

cout << endl << endl;
cout << "Twoje dane: " << czlowiek.imie << " " << czlowiek.nazwisko <<
" ur. " << czlowiek.urodziny.dzien << "." << czlowiek.urodziny.miesiac << "." << czlowiek.urodziny.rok << endl;;

*/

  
}


int pole(Prostokat x) {
    int pole=1;
    pole = x.a * x.b;

    return pole;
}


void przepisztrojkat(trojkat t1, trojkat *t2){
    *t2=t1;

}

