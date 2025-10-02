#include <iostream>
#include <string>
#include <sstream>
#include "Auto.h"
#include "Motorka.h"

void vypisStavAuto(const Auto& autoObjekt) {
    std::cout << "Auto je " << (autoObjekt.vratAktualniOtacky() == 0 ? "nenastartovane" : "nastartovane") << ".\n";
    std::cout << "Prevodovy stupeò: " << autoObjekt.vratAktualniStupen() << "\n";
    std::cout << "Otacky motoru: " << autoObjekt.vratAktualniOtacky() << " rpm\n";
    std::cout << "Aktualni rychlost: " << autoObjekt.vratAktualniRychlost() << " km/h\n";
}

void vypisStavMotorka(const Motorka& motorka) {
    std::cout << "Motorka je " << (motorka.vratAktualniOtacky() == 0 ? "nenastartovana" : "nastartovana") << ".\n";
    std::cout << "Prevodovy stupeò: " << motorka.vratAktualniStupen() << "\n";
    std::cout << "Otacky motoru: " << motorka.vratAktualniOtacky() << " rpm\n";
    std::cout << "Aktualni rychlost: " << motorka.vratAktualniRychlost() << " km/h\n";
}

int main() {
    std::cout << "Vyber si vozidlo (auto/motorka): ";
    std::string vozidlo;
    std::getline(std::cin, vozidlo);

    if (vozidlo == "auto") {
        Auto mojeAuto("Skoda", "Petr", 1.6, 4, 16);
        vypisStavAuto(mojeAuto);

        while (true) {
            std::cout << "\nZadej prikaz (nastartovat, chcipnout, zarad X, plyn, volno, konec): ";
            std::string radek;
            std::getline(std::cin, radek);

            std::istringstream iss(radek);
            std::string prikaz;
            iss >> prikaz;

            if (prikaz == "nastartovat") {
                mojeAuto.nastartuj();
                std::cout << "Auto nastartovano.\n";
            }
            else if (prikaz == "chcipnout") {
                mojeAuto.chcipniMotor();
                std::cout << "Auto vypnuto.\n";
            }
            else if (prikaz == "zarad") {
                int stupen;
                if (iss >> stupen) {
                    mojeAuto.zaradStupen(stupen);
                    std::cout << "Zarazen prevodovy stupeò: " << stupen << "\n";
                }
                else {
                    std::cout << "Spatny format prikazu. Pouzij 'zarad X', kde X je cislo stupne.\n";
                }
            }
            else if (prikaz == "plyn") {
                mojeAuto.plynNaPodlahu();
                std::cout << "Plyn seslapnut.\n";
            }
            else if (prikaz == "volno") {
                mojeAuto.plynNaVolno();
                std::cout << "Plyn uvolnen.\n";
            }
            else if (prikaz == "konec") {
                std::cout << "Konec programu.\n";
                break;
            }
            else {
                std::cout << "Neznamy prikaz.\n";
            }

            vypisStavAuto(mojeAuto);
        }
    }
    else if (vozidlo == "motorka") {
        Motorka mojeMotorka("Honda", "Jirka", 0.6, 2, 8);
        vypisStavMotorka(mojeMotorka);

        while (true) {
            std::cout << "\nZadej prikaz (nastartovat, chcipnout, zarad X, plyn, volno, konec): ";
            std::string radek;
            std::getline(std::cin, radek);

            std::istringstream iss(radek);
            std::string prikaz;
            iss >> prikaz;

            if (prikaz == "nastartovat") {
                mojeMotorka.nastartuj();
                std::cout << "Motorka nastartovana.\n";
            }
            else if (prikaz == "chcipnout") {
                mojeMotorka.chcipniMotor();
                std::cout << "Motorka vypnuta.\n";
            }
            else if (prikaz == "zarad") {
                int stupen;
                if (iss >> stupen) {
                    mojeMotorka.zaradStupen(stupen);
                    std::cout << "Zarazen prevodovy stupeò: " << stupen << "\n";
                }
                else {
                    std::cout << "Spatny format prikazu. Pouzij 'zarad X', kde X je cislo stupne.\n";
                }
            }
            else if (prikaz == "plyn") {
                mojeMotorka.plynNaPodlahu();
                std::cout << "Plyn seslapnut.\n";
            }
            else if (prikaz == "volno") {
                mojeMotorka.plynNaVolno();
                std::cout << "Plyn uvolnen.\n";
            }
            else if (prikaz == "konec") {
                std::cout << "Konec programu.\n";
                break;
            }
            else {
                std::cout << "Neznamy prikaz.\n";
            }

            vypisStavMotorka(mojeMotorka);
        }
    }
    else {
        std::cout << "Neznamy typ vozidla.\n";
    }

    return 0;
}

