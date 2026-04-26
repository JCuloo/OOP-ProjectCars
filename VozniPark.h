#ifndef VOZNIPARK_H
#define VOZNIPARK_H

#include <vector>
#include "Vozilo.h"
#include "Kamion.h"
#include "Motocikl.h"
#include "Automobil.h"  

class VozniPark {
private:
    std::vector<Vozilo*> vozila; 

public:
    VozniPark();

    ~VozniPark();

    void dodajVozilo(Vozilo* vozilo);
    void ukloniVozilo(Vozilo* vozilo);

    void ispisiVozniPark() const;
};

#endif 
