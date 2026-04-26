#ifndef RUTA_H
#define RUTA_H
#include <string>
#include <iostream>

class Ruta {
private:
    std::string imeRute;
    std::string polaziste;
    std::string odrediste;
    double udaljenost;

public:
    Ruta(std::string imeRute,const std::string& p, const std::string& o, double u);
    void setImeRute(std::string);
    void setPolaziste(std::string);
    void setOdrediste(std::string);
    void setUdaljenost(double);
    void ispisi() const;
    bool operator==(const Ruta& other) const;
};
#endif