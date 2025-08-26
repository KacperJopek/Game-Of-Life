#include "graTXT.h"

void GraTxt::View() {
    for (int i = 0; i < tab.w; i++) {
        for (int j = 0; j < tab.k; j++) {
            if (tab.tab[i][j] == true) { cout << char(178); }
            else { cout << char(176); }
            if (j == tab.k - 1) {
                cout << "\n";
            }

        }
    }
}