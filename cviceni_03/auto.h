#ifndef AUTO_H
#define AUTO_H

#include <string>
#include "Prevodovka.h"
#include "Motor.h"

class Auto {
public:
    Auto(const std::string& znacka, const std::string& majitel, double objem, int pocetValcu, int pocetVentilu);

    bool zaradStupen(int stupen, std::string& errorMessage);

    // ostatní metody (nastartuj, chcipniMotor, atd.)
    int vratAktualniOtacky() const;
    int vratAktualniRychlost() const;
    int vratAktualniStupen() const;
    std::string vratMajitele() const;

    void plynNaPodlahu();
    void plynNaVolno();

private:
    Motor motor;
    Prevodovka prevodovka;
    std::string znacka;
    std::string majitel;
};

#endif // AUTO_H
