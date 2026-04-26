#include "Kamion.h"
#include "Exception.h"
#include <iostream>

Kamion::Kamion(std::string registracija, int godinaProizvodnje, int brojSjedista, int snaga, bool ispravno, int nosivost, int brojOsovina)
    : Vozilo(registracija, godinaProizvodnje, brojSjedista, snaga, ispravno) {
    setNosivost(nosivost); 
    setBrojOsovina(brojOsovina);
}

int Kamion::getNosivost() const {
    return nosivost;
}

void Kamion::setNosivost(int nosivost) {
    try{
    if(nosivost<0)throw WrongType();
    }
    catch(Exception & e){
        std::cout<<e.what()<<std::endl;
    }
    this->nosivost = nosivost;
}

int Kamion::getBrojOsovina() const {
    return brojOsovina;
}

void Kamion::setBrojOsovina(int brojOsovina) {
    this->brojOsovina = brojOsovina;
}

void Kamion::ispisi() const {
    Vozilo::ispisi(); 
    std::cout << "Nosivost: " << nosivost << " kg, Broj osovina: " << brojOsovina << std::endl;
}
