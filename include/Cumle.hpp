/**
* @file Cumle.hpp
* @description Kelimelerden olusan cumle sinifi.
* @course 1. Ogretim B Grubu
* @assignment 2. Odev
* @date 6.12.2026
* @author Ahmed Selim Yilmaz - ahmed.yilmaz3@ogr.sakarya.edu.tr
*/

#ifndef CUMLE_HPP
#define CUMLE_HPP

#include "Kelime.hpp"

class Cumle
{
private:
    Kelime* ilk;
    Kelime* son;
    Kelime* aktifKelime;

    void kelimeEkle(Kelime* kelime);

public:
    Cumle();
    ~Cumle();

    void karakterEkle(char harf);
    void bitir();
    void yazdir();
};

#endif
