#ifndef TABLICA_H
#define TABLICA_H
#include <fstream>

using namespace std;

class Tablica{
protected:
    bool **tab;
    int k,w,ile;
public:
    friend class Silnik;
    friend class GraApi;
    friend class GraTxt;
    Tablica();
    Tablica(const Tablica& t);
    Tablica& operator=(const Tablica& t);
    ~Tablica();
};
#endif //TABLICA_H
