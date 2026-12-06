/**
* @file BSTDugum.hpp
* @description Ikili arama agaci dugumu ve icindeki AVL agaci.
* @course 1. Ogretim B Grubu
* @assignment 2. Odev
* @date 6.12.2026
* @author Ahmed Selim Yilmaz - ahmed.yilmaz3@ogr.sakarya.edu.tr
*/

#ifndef BSTDUGUM_HPP
#define BSTDUGUM_HPP

#include "AVLAgaci.hpp"

class BSTDugum
{
private:
    int veri;
    AVLAgaci* avl;
    BSTDugum* sol;
    BSTDugum* sag;

public:
    BSTDugum(int veri);
    ~BSTDugum();

    int veriAl();
    AVLAgaci* avlAl();

    BSTDugum* solAl();
    void solAyarla(BSTDugum* dugum);

    BSTDugum* sagAl();
    void sagAyarla(BSTDugum* dugum);
};

#endif
