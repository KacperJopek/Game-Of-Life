#include "gra.h"

void Gra::Play(){
    while(true){
        View();
        Analiza();
        chrono::seconds stop(1);
        this_thread::sleep_for(stop);
        system( "cls" );
    }
}

