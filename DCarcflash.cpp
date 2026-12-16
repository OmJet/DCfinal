#include <iostream>
#include <cmath>
#include "PVIcalc.h"
#include "Erosioncalc.h"
#include "PPE.h"

using namespace std;

int main() {
    double V;      // Voltage of the system
    double Ibf;    // Current of the system
    double Zg;     // Distance between electrodes in inches
    double t;      // Erosion time
    int gauge;     // Wire gauge
    double initialTemp; // Initial temperature of the surrondings in Celsius
    PVIcalculator PVIcalc;
    ErosionCalculator Erosioncalc;
    PPEcalculator PPEcalc;

    cout << "This is a program that calulates the incident energy of an arc flash " 
             "and the required PPE based on the incident energy." << endl;
    
    cout << "Please enter the Voltage of the system and the Ibf of the system." << endl;
    cin >> V >> Ibf;
    
    cout << "Please enter the distance between electrodes in inches and the temperature of the surroundings in Celsius." << endl;
    cin >> Zg >> initialTemp;
    Zg = Zg * 25.4; // Convert inches to milimeters for the calculations

    cout << "This is the Voltage, Arc, and Power of the arc flash." << endl;
    cout << "Volatge of Arc Flash: " << PVIcalc.getVoltage(Zg) << " Volts" <<endl;
    cout << "Current of Arc Flash: " << PVIcalc.getCurrent(V, Ibf) <<  " Amperes" << endl;
    cout << "Power of Arc Flash: " << PVIcalc.getPower() << " Watts" << endl;

    cout << "This is the duration of the arc flash and the incident energy." << endl;
    t = Erosioncalc.getErosionTime(gauge, PVIcalc.getCurrent(V, Ibf), initialTemp); // Calculates the erosion time
    cout << "Duration of Arc Flash: " << t << " seconds" << endl;
    cout << "Incident Energy: " << PVIcalc.getIncidentEnergy(t) << " Jules" << endl;
    cout << "Incident Energy in Cal/cm^2: " << PVIcalc.getCalPerCm2() << " Cal/cm^2" << endl;

    cout << "This is the PPE we recommend based on a variables in a potential arc flash incident: " << endl;
    PPEcalc.getPPE(PVIcalc.getCalPerCm2());
    
    

}