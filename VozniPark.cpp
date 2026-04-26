#include "VozniPark.h"
#include "Exception.h"
#include <iostream>

VozniPark::VozniPark() {}
VozniPark::~VozniPark() {
    for (auto *vozilo : vozila) {
        delete vozilo;  
    }
    vozila.clear();
}

void VozniPark::dodajVozilo(Vozilo* vozilo) {
    vozila.push_back(vozilo); 
}

void VozniPark::ukloniVozilo(Vozilo* vozilo) {
    /*
    for(const auto &Vozilo:vozila){
        if(Vozilo == vozilo){
            delete Vozilo;
        }
    }
        
    */
    for (auto it = vozila.begin(); it != vozila.end(); ++it) {
        if (*it == vozilo) {
            delete *it;  
            vozila.erase(it); 
            break;
        }
    }
        

}
void VozniPark::ispisiVozniPark() const {
    try{
        if (vozila.empty())throw NoElements();
    }
    catch(Exception & e){
        std::cout<<e.what()<<std::endl;
    }
    /*for (const Vozilo* vozilo : vozila) {
        vozilo->ispisi(); 
    }*/
   for(const auto &Vozilo : vozila){
    Vozilo->ispisi();
   }
}
