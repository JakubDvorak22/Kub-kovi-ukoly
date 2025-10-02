#ifndef MOTOR_H
#define MOTOR_H

class Motor {
private:
    double objem;
    int pocetValcu;
    int pocetVentilu;
    int otacky;
    bool bezici;

public:
    Motor(double objem, int valce, int ventily);
    void nastartuj();
    void vypni();
    void setOtacky(int noveOtacky);
    int vratAktualniOtacky() const;
    bool jeBezi() const;
};

#endif
