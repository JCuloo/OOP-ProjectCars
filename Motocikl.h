#ifndef MOTOCIKL_H
#define MOTOCIKL_H

#include "Vozilo.h"

class Motocikl : public Vozilo {
private:
    std::string tipMotocikla;  // Tsportak, kroser...
    int zapreminaMotora;       // kubici

public:
    Motocikl(std::string registarskiBroj, int godinaProizvodnje, int brojSjedista, int snaga,bool ispravno, std::string tipMotocikla, int zapreminaMotora);
    ~Motocikl();
    std::string getTipMotocikla() const;
    void setTipMotocikla(const std::string& tipMotocikla);

    int getZapreminaMotora() const;
    void setZapreminaMotora(int zapreminaMotora);

    void ispisi() const override;
};

#endif 
