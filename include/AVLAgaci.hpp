/**
* @file AVLAgaci.hpp
* @description Bir sayinin bolenlerini tutan AVL agaci sinifi.
* @course 1. Ogretim B Grubu
* @assignment 2. Odev
* @date 6.12.2026
* @author Ahmed Selim Yilmaz - ahmed.yilmaz3@ogr.sakarya.edu.tr
*/

#ifndef AVLAGACI_HPP
#define AVLAGACI_HPP

#include "AVLDugum.hpp"

class AVLAgaci
{
private:
    AVLDugum* kok;

    int yukseklikAl(AVLDugum* dugum);
    int maksimum(int a, int b);
    AVLDugum* sagaDondur(AVLDugum* dugum);
    AVLDugum* solaDondur(AVLDugum* dugum);
    AVLDugum* ekle(AVLDugum* dugum, int veri);
    int yaprakSay(AVLDugum* dugum);
    void sil(AVLDugum* dugum);

public:
    AVLAgaci();
    ~AVLAgaci();

    void ekle(int veri);
    void bolenleriEkle(int sayi);
    int yaprakSayisi();
};

#endif
