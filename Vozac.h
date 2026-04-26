#ifndef VOZAC_H
#define VOZAC_H
#include <string>
#include <iostream>
class Vozac {
private:
    std::string ime;
    std::string prezime;
    bool slobodan;

public:
    Vozac(const std::string& i, const std::string& p,bool slobodan);
    void ispisi() const;
    void zauzmi();
    void oslobodi();
    bool jeSlobodan() const;
};
#endif