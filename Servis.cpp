#include "Servis.h"
#include "Exception.h"
#include <iostream>

Servis::Servis() {}

void Servis::dodajVoziloNaServis(Vozilo* vozilo) {
    vozilaNaServisu.push_back(vozilo);  // Dodaj vozilo na servis
}

void Servis::popraviVozilo(Vozilo* vozilo) {
    for (auto it = vozilaNaServisu.begin(); it != vozilaNaServisu.end(); ++it) {
        if (*it == vozilo) {  
            std::cout << "Vozilo " << vozilo->getRegistarskiBroj() << " je popravljeno!" << std::endl;
            vozilo->setIspravno(true);  
            vozilaNaServisu.erase(it); 
            break;
        }
    }
}

void Servis::ispisiVozilaNaServisu() const {
    try{
        if (vozilaNaServisu.empty()) throw NoElements();
    }
    catch(Exception & e){
        std::cout<<e.what()<<std::endl;
    }
    std::cout << "Vozila na servisu:" << std::endl;
    for (const Vozilo* vozilo : vozilaNaServisu) {
        vozilo->ispisi(); 
    }
}
