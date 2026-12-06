/**
* @file Kelime.cpp
* @description Kelime sinifi metotlari.
* @course 1. Ogretim B Grubu
* @assignment 2. Odev
* @date 6.12.2026
* @author Ahmed Selim Yilmaz - ahmed.yilmaz3@ogr.sakarya.edu.tr
*/

#include "Kelime.hpp"
#include <iostream>

using namespace std;

Kelime::Kelime()
{
    ilk = NULL;
    son = NULL;
    sonraki = NULL;
}

Kelime::~Kelime()
{
    Karakter* gecici = ilk;
    while (gecici != NULL)
    {
        Karakter* silinecek = gecici;
        gecici = gecici->sonrakiAl();
        delete silinecek;
    }
}

void Kelime::karakterEkle(char harf)
{
    Karakter* yeni = new Karakter(harf);
    if (ilk == NULL)
    {
        ilk = yeni;
        son = yeni;
    }
    else
    {
        son->sonrakiAyarla(yeni);
        son = yeni;
    }
}

void Kelime::yazdir()
{
    Karakter* gecici = ilk;
    while (gecici != NULL)
    {
        cout << gecici->harfAl();
        gecici = gecici->sonrakiAl();
    }
}

Kelime* Kelime::sonrakiAl()
{
    return sonraki;
}

void Kelime::sonrakiAyarla(Kelime* dugum)
{
    sonraki = dugum;
}
