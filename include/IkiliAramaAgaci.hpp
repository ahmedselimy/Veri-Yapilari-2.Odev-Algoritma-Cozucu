/**
* @file IkiliAramaAgaci.hpp
* @description Her satirdaki sayilari tutan ikili arama agaci sinifi.
* @course 1. Ogretim B Grubu
* @assignment 2. Odev
* @date 6.12.2026
* @author Ahmed Selim Yilmaz - ahmed.yilmaz3@ogr.sakarya.edu.tr
*/

#ifndef IKILIARAMAAGACI_HPP
#define IKILIARAMAAGACI_HPP

#include "BSTDugum.hpp"

class IkiliAramaAgaci
{
private:
    BSTDugum* kok;

    int yukseklikBul(BSTDugum* dugum);
    int enCokYaprakBul(BSTDugum* dugum);
    void sil(BSTDugum* dugum);

public:
    IkiliAramaAgaci();
    ~IkiliAramaAgaci();

    void ekle(int veri);
    bool bosMu();
    int yukseklik();
    int enCokYaprak();
    int satirTemsilSayisi();
    void temizle();
};

#endif
