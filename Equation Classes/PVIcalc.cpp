#include "PVIcalc.h"
#include <iostream>
#include <cmath>

using namespace std;

VandIcalc::VandIcalc() {
}

double VandIcalc::getCurrent(double V, double I) {
    if (V > 600) {
        Iarc = 0.8 * I;
    }
    else if (V > 125) {
        Iarc = 0.5 * I;
    }
    else {
        Iarc = 0.3 * I;
    }
    return Iarc;
}

double VandIcalc::getVoltage(double Zg) {
    Varc = (20 + 0.534*Zg) * pow(Iarc, 0.12);
    return Varc;
}
