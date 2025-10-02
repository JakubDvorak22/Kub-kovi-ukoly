#ifndef PREVODOVKA_H
#define PREVODOVKA_H

class Prevodovka {
private:
    int stupen;  // 0 = neutral

public:
    Prevodovka();
    void zaradStupen(int novyStupen);
    int vratAktualniStupen() const;
    double spocitejRychlost(int otackyMotoru) const;
};

#endif
