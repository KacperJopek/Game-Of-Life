#ifndef SILNIK_H
#define SILNIK_H
#include "tablica.h"
#include <iostream>

using namespace std;

class Silnik{
protected:
    Tablica tab;
    Tablica tmp;
    int nk, nw;
public:
    Silnik() : tmp(tab), nk(tab.k), nw(tab.w) {};
    ~Silnik() {};
    void Analiza();
    void View();
protected:
    bool CzyZyje(int x, int y);
    int IloscSasiadow(int x,int y);
    bool PodejmijDecyzje(bool a,int b);
    void WstawTmp(bool a, int b, int c);
    void KopiowanieTab();
};
#endif //SILNIK_H
