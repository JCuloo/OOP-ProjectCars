#include "Ruta.h"
#include "Exception.h"

Ruta::Ruta(std::string imeRute,const std::string& p, const std::string& o, double u) {
    setImeRute(imeRute);
    setPolaziste(p);
    setOdrediste(o);
    setUdaljenost(u);
}
void Ruta::setImeRute(std::string ime){
    this->imeRute = ime;
}
void Ruta::setPolaziste(std::string p){
    this->polaziste = p;
}
void Ruta::setOdrediste(std::string o){
    this->odrediste = o;
}
void Ruta::setUdaljenost(double udaljenost){
    try{
        (udaljenost>0)?this->udaljenost = udaljenost:throw WrongType();
    }
    catch(Exception & e){
        std::cout<<e.what()<<std::endl;
    }
}


void Ruta::ispisi() const {
    std::cout << "Ruta: " << polaziste << " -> " << odrediste << ", Udaljenost: " << udaljenost << " km" << std::endl;
}

bool Ruta::operator==(const Ruta& other)const{
    return this->udaljenost==other.udaljenost;
}