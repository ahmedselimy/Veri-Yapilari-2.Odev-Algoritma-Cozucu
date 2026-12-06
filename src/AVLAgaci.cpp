/**
* @file AVLAgaci.cpp
* @description AVL agaci ekleme, dondurme, bolen yukleme ve yaprak sayma metotlari.
* @course 1. Ogretim B Grubu
* @assignment 2. Odev
* @date 6.12.2026
* @author Ahmed Selim Yilmaz - ahmed.yilmaz3@ogr.sakarya.edu.tr
*/

#include "AVLAgaci.hpp"
#include <cstddef>

AVLAgaci::AVLAgaci()
{
    kok = NULL;
}

AVLAgaci::~AVLAgaci()
{
    sil(kok);
    kok = NULL;
}

int AVLAgaci::yukseklikAl(AVLDugum* dugum)
{
    if (dugum == NULL)
        return -1;
    return dugum->yukseklikAl();
}

int AVLAgaci::maksimum(int a, int b)
{
    if (a > b)
        return a;
    return b;
}

AVLDugum* AVLAgaci::sagaDondur(AVLDugum* dugum)
{
    AVLDugum* solCocuk = dugum->solAl();
    dugum->solAyarla(solCocuk->sagAl());
    solCocuk->sagAyarla(dugum);

    dugum->yukseklikAyarla(1 + maksimum(yukseklikAl(dugum->solAl()), yukseklikAl(dugum->sagAl())));
    solCocuk->yukseklikAyarla(1 + maksimum(yukseklikAl(solCocuk->solAl()), yukseklikAl(solCocuk->sagAl())));

    return solCocuk;
}

AVLDugum* AVLAgaci::solaDondur(AVLDugum* dugum)
{
    AVLDugum* sagCocuk = dugum->sagAl();
    dugum->sagAyarla(sagCocuk->solAl());
    sagCocuk->solAyarla(dugum);

    dugum->yukseklikAyarla(1 + maksimum(yukseklikAl(dugum->solAl()), yukseklikAl(dugum->sagAl())));
    sagCocuk->yukseklikAyarla(1 + maksimum(yukseklikAl(sagCocuk->solAl()), yukseklikAl(sagCocuk->sagAl())));

    return sagCocuk;
}

AVLDugum* AVLAgaci::ekle(AVLDugum* dugum, int veri)
{
    if (dugum == NULL)
        return new AVLDugum(veri);

    if (veri < dugum->veriAl())
    {
        dugum->solAyarla(ekle(dugum->solAl(), veri));
    }
    else if (veri > dugum->veriAl())
    {
        dugum->sagAyarla(ekle(dugum->sagAl(), veri));
    }
    else
    {
        return dugum;
    }

    dugum->yukseklikAyarla(1 + maksimum(yukseklikAl(dugum->solAl()), yukseklikAl(dugum->sagAl())));

    int denge = yukseklikAl(dugum->solAl()) - yukseklikAl(dugum->sagAl());

    if (denge > 1)
    {
        if (veri > dugum->solAl()->veriAl())
            dugum->solAyarla(solaDondur(dugum->solAl()));
        return sagaDondur(dugum);
    }

    if (denge < -1)
    {
        if (veri < dugum->sagAl()->veriAl())
            dugum->sagAyarla(sagaDondur(dugum->sagAl()));
        return solaDondur(dugum);
    }

    return dugum;
}

void AVLAgaci::ekle(int veri)
{
    kok = ekle(kok, veri);
}

void AVLAgaci::bolenleriEkle(int sayi)
{
    for (int i = sayi / 2; i >= 2; i--)
    {
        if (sayi % i == 0)
            ekle(i);
    }
}

int AVLAgaci::yaprakSay(AVLDugum* dugum)
{
    if (dugum == NULL)
        return 0;

    if (dugum->solAl() == NULL && dugum->sagAl() == NULL)
        return 1;

    return yaprakSay(dugum->solAl()) + yaprakSay(dugum->sagAl());
}

int AVLAgaci::yaprakSayisi()
{
    return yaprakSay(kok);
}

void AVLAgaci::sil(AVLDugum* dugum)
{
    if (dugum == NULL)
        return;

    sil(dugum->solAl());
    sil(dugum->sagAl());
    delete dugum;
}
