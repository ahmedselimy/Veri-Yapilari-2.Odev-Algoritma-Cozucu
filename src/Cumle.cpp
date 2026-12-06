/**
* @file Cumle.cpp
* @description Cumle sinifi metotlari.
* @course 1. Ogretim B Grubu
* @assignment 2. Odev
* @date 6.12.2026
* @author Ahmed Selim Yilmaz - ahmed.yilmaz3@ogr.sakarya.edu.tr
*/

#include "Cumle.hpp"
#include <iostream>

using namespace std;

Cumle::Cumle()
{
    ilk = NULL;
    son = NULL;
    aktifKelime = NULL;
}

Cumle::~Cumle()
{
    if (aktifKelime != NULL)
        delete aktifKelime;

    Kelime* gecici = ilk;
    while (gecici != NULL)
    {
        Kelime* silinecek = gecici;
        gecici = gecici->sonrakiAl();
        delete silinecek;
    }
}

void Cumle::kelimeEkle(Kelime* kelime)
{
    if (ilk == NULL)
    {
        ilk = kelime;
        son = kelime;
    }
    else
    {
        son->sonrakiAyarla(kelime);
        son = kelime;
    }
}

void Cumle::karakterEkle(char harf)
{
    if (harf == ' ')
    {
        if (aktifKelime == NULL)
            aktifKelime = new Kelime();
        kelimeEkle(aktifKelime);
        aktifKelime = NULL;
    }
    else
    {
        if (aktifKelime == NULL)
            aktifKelime = new Kelime();
        aktifKelime->karakterEkle(harf);
    }
}

void Cumle::bitir()
{
    if (aktifKelime != NULL)
    {
        kelimeEkle(aktifKelime);
        aktifKelime = NULL;
    }
}

void Cumle::yazdir()
{
    Kelime* gecici = ilk;
    while (gecici != NULL)
    {
        gecici->yazdir();
        if (gecici->sonrakiAl() != NULL)
            cout << ' ';
        gecici = gecici->sonrakiAl();
    }
}
