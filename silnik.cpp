#include "silnik.h"

void Silnik::Analiza(){

    bool z=0;
    int s=0;
    bool d=0;


    for(int i=0;i<tab.w;i++)
    {
        for(int j=0;j<tab.k;j++){


            z=CzyZyje(i,j);
            s=IloscSasiadow(i,j);
            d=PodejmijDecyzje(z,s);

            WstawTmp(d,i,j);
        }
    }

    KopiowanieTab();
}

bool Silnik::CzyZyje(int x,int y){
    if(tab.tab[x][y]==true){return 1;}
    else{return 0;}
}

int Silnik::IloscSasiadow(int x, int y) {
    int ilosc = 0;

    for (int j = std::max(x - 1, 0); j <= std::min(x + 1, tab.w - 1); j++) {
        for (int k = std::max(y - 1, 0); k <= std::min(y + 1, tab.k - 1); k++) {
            if ((j != x) || (k != y)) {
                if (tab.tab[j][k]) {
                    ilosc++;
                }
            }
        }
    }

    return ilosc;
}

bool Silnik::PodejmijDecyzje(bool zyje,int sasiedzi){
    if ((zyje == true && (sasiedzi==2||sasiedzi==3)) || (zyje == false && sasiedzi == 3)) {return true;}
    else if((zyje == true && (sasiedzi!=2||sasiedzi!=3)) || (zyje == false && sasiedzi != 3)){return false;}
}

void Silnik::WstawTmp(bool pole,int i, int j){
    tmp.tab[i][j]=pole;
}

void Silnik::KopiowanieTab(){
    tab = tmp;
}
