/**
* @file Kelime.hpp
* @description Karakterlerden olusan kelime sinifi.
* @course 1. Ogretim B Grubu
* @assignment 2. Odev
* @date 6.12.2026
* @author Ahmed Selim Yilmaz - ahmed.yilmaz3@ogr.sakarya.edu.tr
*/

#ifndef KELIME_HPP
#define KELIME_HPP

#include "Karakter.hpp"

class Kelime
{
private:
    Karakter* ilk;
    Karakter* son;
    Kelime* sonraki;

public:
    Kelime();
    ~Kelime();

    void karakterEkle(char harf);
    void yazdir();

    Kelime* sonrakiAl();
    void sonrakiAyarla(Kelime* dugum);
};

#endif
