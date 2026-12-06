/**
* @file Karakter.cpp
* @description Karakter sinifi metotlari.
* @course 1. Ogretim B Grubu
* @assignment 2. Odev
* @date 6.12.2026
* @author Ahmed Selim Yilmaz - ahmed.yilmaz3@ogr.sakarya.edu.tr
*/

#include "Karakter.hpp"
#include <cstddef>

Karakter::Karakter(char harf)
{
    this->harf = harf;
    sonraki = NULL;
}

char Karakter::harfAl()
{
    return harf;
}

Karakter* Karakter::sonrakiAl()
{
    return sonraki;
}

void Karakter::sonrakiAyarla(Karakter* dugum)
{
    sonraki = dugum;
}

char Karakter::harfeCevir(int sayi)
{
    if (sayi == 32)
        return ' ';
    return (char)(65 + (sayi % 26));
}
