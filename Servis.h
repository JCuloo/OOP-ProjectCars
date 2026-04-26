#ifndef SERVIS_H
#define SERVIS_H

#include <vector>
#include "Vozilo.h"  
#include "Kamion.h"
#include "Motocikl.h"
#include "Automobil.h"

class Servis {
private:
    std::vector<Vozilo*> vozilaNaServisu; 

public:

    Servis();

    void dodajVoziloNaServis(Vozilo* vozilo);
    void popraviVozilo(Vozilo* vozilo);
    void ispisiVozilaNaServisu() const;
};

#endif 
