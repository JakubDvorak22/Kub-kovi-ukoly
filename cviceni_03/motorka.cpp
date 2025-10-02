#include "Motorka.h"
#include <cmath>

Motorka::Motorka(const std::string& znacka, const std::string& majitel, double objem, int pocetValcu, int pocetVentilu)
    : znacka(znacka), majitel(majitel), motor(objem, pocetValcu, pocetVentilu), prevodovka()
{
}

bool Motorka::zaradStupen(int stupen, std::string& errorMessage) {
    int aktualni = prevodovka.vratAktualniStupen();
    int rozdil = std::abs(stupen - aktualni);

    if (stupen < 0 || stupen > 6) {  // Motorka mùže mít jiný rozsah stupòù tøeba 0-6
        errorMessage = "Neplatny prevodovy stupeò!";
        return false;
    }

    if (rozdil > 1) {
        if (motor.vratAktualniOtacky() > 3000) {  // Motorky mají jiné otáèky
            errorMessage = "Nelze preskocit z " + std::to_string(aktualni) +
                " na " + std::to_string(stupen) + " pri vysokych otackach (" +
                std::to_string(motor.vratAktualniOtacky()) + " rpm)!";
            return false;
        }
    }

    prevodovka.zaradStupen(stupen);
    errorMessage.clear();
    return true;
}
