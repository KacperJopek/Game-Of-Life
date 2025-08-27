// test_silnik.h
#include "silnik.h"
#include <cassert>
#include <iostream>

void test_CzyZyje() {
    Silnik silnik;
    silnik.tab.tab[0][0] = true;
    silnik.tab.tab[1][1] = false;
    assert(silnik.CzyZyje(0, 0) == true);
    assert(silnik.CzyZyje(1, 1) == false);
    std::cout << "test_CzyZyje passed\n";
}

void test_IloscSasiadow() {
    Silnik silnik;
    // Clear
    for(int i=0;i<silnik.tab.w;i++)
        for(int j=0;j<silnik.tab.k;j++)
            silnik.tab.tab[i][j] = false;
    // Set neighbors around (1,1)
    silnik.tab.tab[0][0] = true;
    silnik.tab.tab[0][1] = true;
    silnik.tab.tab[0][2] = true;
    silnik.tab.tab[1][0] = true;
    silnik.tab.tab[1][2] = true;
    silnik.tab.tab[2][0] = true;
    silnik.tab.tab[2][1] = true;
    silnik.tab.tab[2][2] = true;
    assert(silnik.IloscSasiadow(1, 1) == 8);
    std::cout << "test_IloscSasiadow passed\n";
}

void test_PodejmijDecyzje() {
    Silnik silnik;
    // Live cell with 2 neighbors
    assert(silnik.PodejmijDecyzje(true, 2) == true);
    // Live cell with 3 neighbors
    assert(silnik.PodejmijDecyzje(true, 3) == true);
    // Live cell with 1 neighbor
    assert(silnik.PodejmijDecyzje(true, 1) == false);
    // Dead cell with 3 neighbors
    assert(silnik.PodejmijDecyzje(false, 3) == true);
    // Dead cell with 2 neighbors
    assert(silnik.PodejmijDecyzje(false, 2) == false);
    std::cout << "test_PodejmijDecyzje passed\n";
}

void test_KopiowanieTab() {
    Silnik silnik;
    silnik.tmp.tab[0][0] = true;
    silnik.KopiowanieTab();
    assert(silnik.tab.tab[0][0] == true);
    std::cout << "test_KopiowanieTab passed\n";
}

void test_Analiza_blinker() {
    Silnik silnik;
    // Clear
    for(int i=0;i<silnik.tab.w;i++)
        for(int j=0;j<silnik.tab.k;j++)
            silnik.tab.tab[i][j] = false;
    // Blinker vertical at (1,0),(1,1),(1,2)
    silnik.tab.tab[1][0] = true;
    silnik.tab.tab[1][1] = true;
    silnik.tab.tab[1][2] = true;
    silnik.Analiza();
    // After one step, should be horizontal at (0,1),(1,1),(2,1)
    assert(silnik.tab.tab[0][1] == true);
    assert(silnik.tab.tab[1][1] == true);
    assert(silnik.tab.tab[2][1] == true);
    assert(silnik.tab.tab[1][0] == false);
    assert(silnik.tab.tab[1][2] == false);
    std::cout << "test_Analiza_blinker passed\n";
}

void run_all_silnik_tests() {
    test_CzyZyje();
    test_IloscSasiadow();
    test_PodejmijDecyzje();
    test_KopiowanieTab();
    test_Analiza_blinker();
    std::cout << "All Silnik tests passed!\n";
}