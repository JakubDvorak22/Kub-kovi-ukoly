#ifndef MOTORKA_H
#define MOTORKA_H

#include <string>
#include "Prevodovka.h"
#include "Motor.h"

class Motorka {
public:
    Motorka(const std::string& znacka, const std::string& majitel, double objem, int pocetValcu, int pocetVentilu);

    bool zaradStupen(int stupen, std::string& errorMessage);

    int vratAktualniOtacky() const;
    int vratAktualniRychlost() const;
    int vratAktualniStupen() const;

    void nastartuj();
    void chcipniMotor();
    void plynNaPodlahu();
    void plynNaVolno();

private:
    Motor motor;
    Prevodovka prevodovka;
    std::string znacka;
    std::string majitel;
};

#endif // MOTORKA_H
