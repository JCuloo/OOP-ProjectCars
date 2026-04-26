#include "Motocikl.h"
#include "Exception.h"
#include <iostream>

Motocikl::Motocikl(std::string registracija, int godinaProizvodnje, int brojSjedista, int snaga,bool ispravno,std::string tipMotocikla, int zapreminaMotora)
    : Vozilo(registracija, godinaProizvodnje, brojSjedista, snaga,ispravno){
        setTipMotocikla(tipMotocikla);
        setZapreminaMotora(zapreminaMotora);
    }
Motocikl::~Motocikl(){};
std::string Motocikl::getTipMotocikla() const {
    return tipMotocikla;
}
void Motocikl::setTipMotocikla(const std::string& tipMotocikla) {
    this->tipMotocikla = tipMotocikla;
}

int Motocikl::getZapreminaMotora() const {
    return zapreminaMotora;
}
void Motocikl::setZapreminaMotora(int zapreminaMotora) {
    try{
    if (zapreminaMotora < 0) throw WrongType();
    }
    catch(Exception & e){
        std::cout<<e.what()<<std::endl;
    }
    this->zapreminaMotora = zapreminaMotora;
    
}
void Motocikl::ispisi() const {
    Vozilo::ispisi();  
    std::cout << "Tip motocikla: " << tipMotocikla << ", Zapremina motora: " << zapreminaMotora << "cc" << std::endl;
}
