/**
* @file AVLDugum.cpp
* @description AVLDugum sinifi metotlari.
* @course 1. Ogretim B Grubu
* @assignment 2. Odev
* @date 6.12.2026
* @author Ahmed Selim Yilmaz - ahmed.yilmaz3@ogr.sakarya.edu.tr
*/

#include "AVLDugum.hpp"
#include <cstddef>

AVLDugum::AVLDugum(int veri)
{
    this->veri = veri;
    yukseklik = 0;
    sol = NULL;
    sag = NULL;
}

int AVLDugum::veriAl()
{
    return veri;
}

int AVLDugum::yukseklikAl()
{
    return yukseklik;
}

void AVLDugum::yukseklikAyarla(int y)
{
    yukseklik = y;
}

AVLDugum* AVLDugum::solAl()
{
    return sol;
}

void AVLDugum::solAyarla(AVLDugum* dugum)
{
    sol = dugum;
}

AVLDugum* AVLDugum::sagAl()
{
    return sag;
}

void AVLDugum::sagAyarla(AVLDugum* dugum)
{
    sag = dugum;
}
