/**
* @file AVLDugum.hpp
* @description AVL agaci dugum sinifi.
* @course 1. Ogretim B Grubu
* @assignment 2. Odev
* @date 6.12.2026
* @author Ahmed Selim Yilmaz - ahmed.yilmaz3@ogr.sakarya.edu.tr
*/

#ifndef AVLDUGUM_HPP
#define AVLDUGUM_HPP

class AVLDugum
{
private:
    int veri;
    int yukseklik;
    AVLDugum* sol;
    AVLDugum* sag;

public:
    AVLDugum(int veri);

    int veriAl();
    int yukseklikAl();
    void yukseklikAyarla(int y);

    AVLDugum* solAl();
    void solAyarla(AVLDugum* dugum);

    AVLDugum* sagAl();
    void sagAyarla(AVLDugum* dugum);
};

#endif
