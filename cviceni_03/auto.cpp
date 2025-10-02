#include "Auto.h"
#include <cmath>

Auto::Auto(const std::string& znacka, const std::string& majitel, double objem, int pocetValcu, int pocetVentilu)
    : znacka(znacka), majitel(majitel), motor(objem, pocetValcu, pocetVentilu), prevodovka()
{
}

bool Auto::zaradStupen(int stupen, std::string& errorMessage) {
    int aktualni = prevodovka.vratAktualniStupen();
    int rozdil = std::abs(stupen - aktualni);

    if (stupen < 0 || stupen > 5) {  // napø. 0 = neutrál, 1-5 stupnì
        errorMessage = "Neplatny prevodovy stupeò!";
        return false;
    }

    // Povoleny pøechod jen o 1 stupeò nahoru nebo dolu (krom neutrálu)
    if (rozdil > 1) {
        if (motor.vratAktualniOtacky() > 2000) {
            errorMessage = "Nelze preskocit z " + std::to_string(aktualni) +
                " na " + std::to_string(stupen) + " pri vysokych otackach (" +
                std::to_string(motor.vratAktualniOtacky()) + " rpm)!";
            return false;
        }
    }

    // Další podmínky pr
