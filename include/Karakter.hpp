/**
* @file Karakter.hpp
* @description Kelimeyi olusturan karakter sinifi.
* @course 1. Ogretim B Grubu
* @assignment 2. Odev
* @date 6.12.2026
* @author Ahmed Selim Yilmaz - ahmed.yilmaz3@ogr.sakarya.edu.tr
*/

#ifndef KARAKTER_HPP
#define KARAKTER_HPP

class Karakter
{
private:
    char harf;
    Karakter* sonraki;

public:
    Karakter(char harf);

    char harfAl();
    Karakter* sonrakiAl();
    void sonrakiAyarla(Karakter* dugum);

    static char harfeCevir(int sayi);
};

#endif
