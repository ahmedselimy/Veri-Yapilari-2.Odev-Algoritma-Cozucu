/**
* @file BSTDugum.cpp
* @description BSTDugum sinifi metotlari.
* @course 1. Ogretim B Grubu
* @assignment 2. Odev
* @date 6.12.2026
* @author Ahmed Selim Yilmaz - ahmed.yilmaz3@ogr.sakarya.edu.tr
*/

#include "BSTDugum.hpp"
#include <cstddef>

BSTDugum::BSTDugum(int veri)
{
    this->veri = veri;
    sol = NULL;
    sag = NULL;
    avl = new AVLAgaci();
    avl->bolenleriEkle(veri);
}

BSTDugum::~BSTDugum()
{
    delete avl;
}

int BSTDugum::veriAl()
{
    return veri;
}

AVLAgaci* BSTDugum::avlAl()
{
    return avl;
}

BSTDugum* BSTDugum::solAl()
{
    return sol;
}

void BSTDugum::solAyarla(BSTDugum* dugum)
{
    sol = dugum;
}

BSTDugum* BSTDugum::sagAl()
{
    return sag;
}

void BSTDugum::sagAyarla(BSTDugum* dugum)
{
    sag = dugum;
}
