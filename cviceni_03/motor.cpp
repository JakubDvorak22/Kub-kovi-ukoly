#include "Motor.h"

Motor::Motor(double objem, int valce, int ventily)
    : objem(objem), pocetValcu(valce), pocetVentilu(ventily), otacky(0), bezici(false) {
}

void Motor::nastartuj() {
    bezici = true;
    otacky = 800; // volnobezne otacky
}

void Motor::vypni() {
    bezici = false;
    otacky = 0;
}

void Motor::setOtacky(int noveOtacky) {
    otacky = noveOtacky;
}

int Motor::vratAktualniOtacky() const {
    return otacky;
}

bool Motor::jeBezi() const {
    return bezici;
}
