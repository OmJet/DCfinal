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
// Calulates the current of the arc based on the system current and voltage
// The higher the voltage, the close Iarc is to I of the system

double PVIcalculator::getVoltage(double Zg) {
    Varc = (20 + 0.534*Zg) * pow(Iarc, 0.12);
    return Varc;
}
// Calulates the Voltage of the arc 

double PVIcalculator::getPower() {
    Parc = Varc * Iarc;
    return Parc;
}
// Calculates the Power of the arc

double PVIcalculator::getIncidentEnergy(double t) {
    Earc = Parc * t;
    return Earc;
}
// Calculates the incident energy of the arc flash in Jules

double PVIcalculator::getCalPerCm2() {
    double Ex = Earc / (4 * pi * pow(distance, 2));
    return Ex / 4.184; // Converts Jules to Calories
}
// Calulates Cal/cm^2 for PPE calculations