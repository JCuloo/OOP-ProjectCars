#include "Vozac.h"
#include "Exception.h"
Vozac::Vozac(const std::string& i, const std::string& p,bool slobodan) : ime(i), prezime(p), slobodan(true) {}
void Vozac::ispisi() const {
    std::cout << "Vozač: " << ime << " " << prezime << ", Status: " << (slobodan ? "Slobodan" : "Zauzet") << std::endl;
}
void Vozac::zauzmi() {
    try{
        if (!slobodan) throw BusyDriver();
    }
    catch(Exception & e){
        std::cout<<e.what()<<std::endl;
    }
    slobodan = false;
    
}
void Vozac::oslobodi() {
    slobodan = true;
}
bool Vozac::jeSlobodan() const {
    return slobodan;
}