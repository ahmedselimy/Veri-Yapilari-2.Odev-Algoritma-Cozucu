/**
* @file IkiliAramaAgaci.cpp
* @description Ikili arama agaci ekleme, yukseklik ve temsil sayisi metotlari.
* @course 1. Ogretim B Grubu
* @assignment 2. Odev
* @date 6.12.2026
* @author Ahmed Selim Yilmaz - ahmed.yilmaz3@ogr.sakarya.edu.tr
*/

#include "IkiliAramaAgaci.hpp"
#include <cstddef>

IkiliAramaAgaci::IkiliAramaAgaci()
{
    kok = NULL;
}

IkiliAramaAgaci::~IkiliAramaAgaci()
{
    temizle();
}

void IkiliAramaAgaci::ekle(int veri)
{
    if (kok == NULL)
    {
        kok = new BSTDugum(veri);
        return;
    }

    BSTDugum* gecici = kok;
    while (true)
    {
        if (veri < gecici->veriAl())
        {
            if (gecici->solAl() == NULL)
            {
                gecici->solAyarla(new BSTDugum(veri));
                return;
            }
            gecici = gecici->solAl();
        }
        else if (veri > gecici->veriAl())
        {
            if (gecici->sagAl() == NULL)
            {
                gecici->sagAyarla(new BSTDugum(veri));
                return;
            }
            gecici = gecici->sagAl();
        }
        else
        {
            return;
        }
    }
}

bool IkiliAramaAgaci::bosMu()
{
    return kok == NULL;
}

int IkiliAramaAgaci::yukseklikBul(BSTDugum* dugum)
{
    if (dugum == NULL)
        return -1;

    int solY = yukseklikBul(dugum->solAl());
    int sagY = yukseklikBul(dugum->sagAl());

    if (solY > sagY)
        return solY + 1;
    return sagY + 1;
}

int IkiliAramaAgaci::yukseklik()
{
    return yukseklikBul(kok);
}

int IkiliAramaAgaci::enCokYaprakBul(BSTDugum* dugum)
{
    if (dugum == NULL)
        return 0;

    int mevcut = dugum->avlAl()->yaprakSayisi();
    int solEnCok = enCokYaprakBul(dugum->solAl());
    int sagEnCok = enCokYaprakBul(dugum->sagAl());

    int enBuyuk = mevcut;
    if (solEnCok > enBuyuk)
        enBuyuk = solEnCok;
    if (sagEnCok > enBuyuk)
        enBuyuk = sagEnCok;

    return enBuyuk;
}

int IkiliAramaAgaci::enCokYaprak()
{
    return enCokYaprakBul(kok);
}

int IkiliAramaAgaci::satirTemsilSayisi()
{
    if (kok == NULL)
        return 0;
    return yukseklik() + enCokYaprak();
}

void IkiliAramaAgaci::sil(BSTDugum* dugum)
{
    if (dugum == NULL)
        return;

    sil(dugum->solAl());
    sil(dugum->sagAl());
    delete dugum;
}

void IkiliAramaAgaci::temizle()
{
    sil(kok);
    kok = NULL;
}
