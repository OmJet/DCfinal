#include "PVIcalc.h"
#include <iostream>
#include <numbers>
#include <cmath>

using namespace std;

PVIcalculator::PVIcalculator() {
}

double PVIcalculator::getCurrent(double V, double I) {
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

double PVIcalculator::getVoltage(double Zg) {
    Varc = (20 + 0.534*Zg) * pow(Iarc, 0.12);
    return Varc;
}

double PVIcalculator::getPower() {
    Parc = Varc * Iarc;
    return Parc;
}

double PVIcalculator::getIncidentEnergy(double t) {
    Earc = Parc * t;
    return Earc;
}

double PVIcalculator::getCalPerCm2(double distance) {
    double Ex = Earc / (4 * pi * pow(distance, 2));
    return Ex / 4.184;
}