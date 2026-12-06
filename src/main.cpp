/**
* @file main.cpp
* @description Data.txt dosyasini okuyup BST ve AVL agaclari ile gizli mesaji ekrana yazar.
* @course 1. Ogretim B Grubu
* @assignment 2. Odev
* @date 6.12.2026
* @author Ahmed Selim Yilmaz - ahmed.yilmaz3@ogr.sakarya.edu.tr
*/

#include "Cumle.hpp"
#include "IkiliAramaAgaci.hpp"
#include "Karakter.hpp"
#include <conio.h>
#include <cstdlib>
#include <fstream>
#include <iostream>

using namespace std;

int main()
{
    ifstream dosya("Data.txt");
    if (!dosya.is_open())
    {
        dosya.clear();
        dosya.open("../Data.txt");
    }
    if (!dosya.is_open())
    {
        cout << "Data.txt dosyasi acilamadi." << endl;
        getch();
        return 1;
    }

    Cumle cumle;
    IkiliAramaAgaci agac;

    int sayi = 0;
    bool sayiVar = false;
    char ch;

    while (dosya.get(ch))
    {
        if (ch >= '0' && ch <= '9')
        {
            sayi = sayi * 10 + (ch - '0');
            sayiVar = true;
        }
        else
        {
            if (sayiVar)
            {
                agac.ekle(sayi);
                sayi = 0;
                sayiVar = false;
            }

            if (ch == '\n' && !agac.bosMu())
            {
                int temsil = agac.satirTemsilSayisi();
                cumle.karakterEkle(Karakter::harfeCevir(temsil));
                agac.temizle();
            }
        }
    }

    if (sayiVar)
        agac.ekle(sayi);

    if (!agac.bosMu())
    {
        int temsil = agac.satirTemsilSayisi();
        cumle.karakterEkle(Karakter::harfeCevir(temsil));
        agac.temizle();
    }

    dosya.close();
    cumle.bitir();

    system("cls");
    cout << "Dosyadaki Mesaj:" << endl << endl;
    cumle.yazdir();

    getch();
    return 0;
}
