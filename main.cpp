#include <iostream>
#include "Vozac.h"
#include "Vozilo.h"
#include "Kamion.h"
#include "Motocikl.h"
#include "Automobil.h"
#include "VozniPark.h"
#include "Servis.h"
#include "Ruta.h"
#include "Exception.h"

int main() {

    Vozac vozac1("Ivan", "Ivić", true);
    Vozac vozac2("Marko", "Markić", true);
    
    // Kreiranje vozila
    Kamion* kamion1 = new Kamion("ZG1234AB", 2018, 2, 400,true, 12000, 4);
    Motocikl* motocikl1 = new Motocikl("ZG5678CD", 2020, 2, 150,true, "Sport", 800);
    Automobil* auto1 = new Automobil("ZG9876EF", 2021, 4, 200, true,"dizel");

    // Kreiranje voznog parka
    VozniPark park;

    // Dodavanje vozila u vozni park
    park.dodajVozilo(kamion1);
    park.dodajVozilo(motocikl1);
    park.dodajVozilo(auto1);

    // Ispis svih vozila u voznom parku
    std::cout << "Vozni park prije servisa:" << std::endl;
    park.ispisiVozniPark();

    // Kreiranje servisa i dodavanje vozila na servis
    Servis servis;
    servis.dodajVoziloNaServis(kamion1);
    servis.dodajVoziloNaServis(motocikl1);

    // Ispis vozila na servisu
    std::cout << "\nVozila na servisu:" << std::endl;
    servis.ispisiVozilaNaServisu();

    // Servisna aktivnost - popravak vozila
    servis.popraviVozilo(kamion1);

    // Ispis vozila nakon servisa
    std::cout << "\nVozila nakon servisa:" << std::endl;
    servis.ispisiVozilaNaServisu();

    // Kreiranje ruta
    Ruta ruta1("Ruta 1", "ZG", "RI", 120);  // Zadar -> Rijeka
    Ruta ruta2("Ruta 2", "ZG", "OS", 100);  // Zadar -> Osijek

    // Vozači voze na određenim rutama
    vozac1.jeSlobodan();
    vozac2.jeSlobodan();

    // Ispis ruta
    std::cout << "\nRuta koju vozi Ivan:" << std::endl;
    ruta1.ispisi();

    std::cout << "\nRuta koju vozi Marko:" << std::endl;
    ruta2.ispisi();
    
    std::cout << "\nVozni park prije micanja :" << std::endl;
    park.ispisiVozniPark();

    // Uklanjanje vozila iz voznog parka
    park.ukloniVozilo(motocikl1);
    try{
        // Ispis voznog parka nakon uklanjanja vozila
        std::cout << "\nVozni park nakon uklanjanja motocikla:" << std::endl;
        park.ispisiVozniPark();
    }
    catch(std::exception &e){
        std::cout<<e.what()<<std::endl;
    }
    
    return 0;
}
