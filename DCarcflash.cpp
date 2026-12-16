#include <iostream>
#include <iomanip>
#include "Equation Classes/PVIcalc.h"
#include "Equation Classes/Erosioncalc.h"
#include "Equation Classes/PPE.h"

using namespace std;

int main() {
    double V;      // Voltage of the system
    double Ibf;    // Current of the system
    double Zg;     // Distance between electrodes in millimeters
    double t;      // Erosion time
    int gauge;     // Wire gauge
    double initialTemp; // Initial temperature of the surrondings in Celsius
    PVIcalculator PVIcalc;
    ErosionCalculator Erosioncalc;
    PPEcalculator PPEcalc;

    cout << "This is a program that calculates the incident energy of an arc flash " 
             "and the required PPE based on the incident energy." << endl;
    
    cout << "Please enter the Voltage of the system and the Ibf of the system." << endl;
    cin >> V >> Ibf;
    
    cout << "Please enter the distance between electrodes in millimeters and the temperature of the surroundings in Celsius." << endl;
    cin >> Zg >> initialTemp;

    cout << "Finally, please enter the wire gauge (0 = 1/0 AWG, -1 = 2/0 AWG, etc. if using oughts for wire measurement): " << endl;
    cin >> gauge;

    cout << endl;

    cout << "This is the Voltage, Arc, and Power of the arc flash." << endl;
    cout << "Current of Arc Flash: " << PVIcalc.getCurrent(V, Ibf) << fixed << setprecision(2) <<  " Amperes" << endl;
    cout << "Volatge of Arc Flash: " << PVIcalc.getVoltage(Zg) << fixed << setprecision(2) << " Volts" <<endl;
    cout << "Power of Arc Flash: " << PVIcalc.getPower() << fixed << setprecision(2) << " Watts" << endl;

    cout << endl;

    cout << "This is the duration of the arc flash and the incident energy." << endl;
    t = Erosioncalc.getErosionTime(gauge, PVIcalc.getCurrent(V, Ibf), initialTemp); // Calculates the erosion time
    cout << "Duration of Arc Flash: " << t << fixed << setprecision(2) << " seconds" << endl;
    cout << "Incident Energy: " << PVIcalc.getIncidentEnergy(t) << fixed << setprecision(2) << " Jules" << endl;
    cout << "Incident Energy in Cal/cm^2: " << PVIcalc.getCalPerCm2() << fixed << setprecision(2) << " Cal/cm^2" << endl;

    cout << endl;

    cout << "PPE Recommendation: " << endl;
    cout << endl;
    PPEcalc.getPPE(PVIcalc.getCalPerCm2());
    
    

}