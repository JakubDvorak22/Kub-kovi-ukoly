#include "Prevodovka.h"

Prevodovka::Prevodovka() : stupen(0) {}

void Prevodovka::zaradStupen(int novyStupen) {
    stupen = novyStupen;
}

int Prevodovka::vratAktualniStupen() const {
    return stupen;
}

double Prevodovka::spocitejRychlost(int otackyMotoru) const {
    if (stupen == 0) return 0.0;

    double prevodovyPomer;

    switch (stupen) {
    case 1: prevodovyPomer = 3.5; break;
    case 2: prevodovyPomer = 2.0; break;
    case 3: prevodovyPomer = 1.5; break;
    case 4: prevodovyPomer = 1.0; break;
    case 5: prevodovyPomer = 0.8; break;
    default: prevodovyPomer = 0.5; break;
    }

    const double konstanta = 0.02;  // prevod na km/h

    return (otackyMotoru / prevodovyPomer) * konstanta;
}
