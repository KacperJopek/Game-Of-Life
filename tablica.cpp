#include "tablica.h"


Tablica::Tablica(const Tablica& t) {
    w = t.w;
    k = t.k;
    ile = t.ile;

    tab = new bool* [w];
    for (int i = 0; i < w; i++) {
        tab[i] = new bool[k];
        for (int j = 0; j < k; j++) {
            tab[i][j] = t.tab[i][j];
        }
    }
}

Tablica::Tablica() {
    ifstream plik;
    plik.open("dane.txt");

    int x, y;

    plik >> k;
    plik >> w;
    plik >> ile;

    tab = new bool* [w];
    for (int i = 0; i < w; i++) {
        tab[i] = new bool[k];
    }

    for (int n = 0; n < w; n++) {
        for (int m = 0; m < k; m++) {
            tab[n][m] = false;
        }
    }

    for (int z = 0; z < ile; z++) {
        plik >> y;
        plik >> x;
        tab[y][x] = true;
    }

    plik.close();
}

Tablica& Tablica::operator=(const Tablica& other) {
    if (this != &other) {
        for (int i = 0; i < w; i++) {
            delete[] tab[i];
        }
        delete[] tab;

        w = other.w;
        k = other.k;
        ile = other.ile;

        tab = new bool* [w];
        for (int i = 0; i < w; i++) {
            tab[i] = new bool[k];
            for (int j = 0; j < k; j++) {
                tab[i][j] = other.tab[i][j];
            }
        }
    }
    return *this;
}

Tablica::~Tablica() {
    if (tab) {
        for (int i = 0; i < w; i++) {
            delete[] tab[i];
        }
        delete[] tab;
    }
}