#ifndef GRA_H
#define GRA_H
#include "silnik.h"
#include <thread>
#include <chrono>

class Gra : public Silnik{

public:
    Gra() {};     
    ~Gra() {};
    virtual void View() = 0;
    void Play();
};
#endif //GRA_H
