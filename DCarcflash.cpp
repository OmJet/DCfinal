/**
* CMPSC 201 Final Project
* DCarcflash.cpp
* Purpose: Making a program to find out how long a DC arc flash will last
*          and providing PPE recommendation based on the Incident Energy
* @version 1.1 12/16/2026
* @authors Om Jethwa, Izzy Klein, Eli Ockenhouse
*/
#include <iostream>
#include <iomanip>
#include "Erosion Class/Erosioncalc.h"
#include "PPE Class/PPE.h"
#include "PVI + Energy Class/PVIcalc.h"
#include "Validation Class/InputValidation.h"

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
    InputValidator inputValidator;

    cout << "This is a program that calculates the incident energy of an arc flash " 
             "and the required PPE based on the incident energy." << endl; 
             // Defining what the program is doing
    
    cout << endl;
    
    V = inputValidator.getValidVoltage(); // Gets the voltage of the system from the user and validates it
    Ibf = inputValidator.getValidCurrent(); // Gets the bolted fault current of the system from the user and validates it
    Zg = inputValidator.getValidGap(); // Gets the distance between electrodes in millimeters from the user and validates it
    initialTemp = inputValidator.getValidTemp(); // Gets the initial temperature of the surroundings in Celsius from the user and validates it
    gauge = inputValidator.getValidGauge(); // Gets the wire gauge from the user and validates it

    cout << endl;

    cout << "This is the Current, Voltage, and Power of the arc flash." << endl;
    cout << "Current of Arc Flash: " << PVIcalc.getCurrent(V, Ibf) << fixed << setprecision(2) <<  " Amperes" << endl;
    cout << "Volatge of Arc Flash: " << PVIcalc.getVoltage(Zg) << fixed << setprecision(2) << " Volts" <<endl;
    cout << "Power of Arc Flash: " << PVIcalc.getPower() << fixed << setprecision(2) << " Watts" << endl;
    // Outpouts the PVI of the arc flash incdient

    cout << endl;

    cout << "This is the duration of the arc flash and the incident energy." << endl;
    t = Erosioncalc.getErosionTime(gauge, PVIcalc.getCurrent(V, Ibf), initialTemp); // Calculates the erosion time
    cout << "Duration of Arc Flash: " << t << fixed << setprecision(2) << " seconds" << endl;
    cout << "Incident Energy: " << PVIcalc.getIncidentEnergy(t) << fixed << setprecision(2) << " Jules" << endl;
    cout << "Incident Energy in Cal/cm^2: " << PVIcalc.getCalPerCm2() << fixed << setprecision(2) << " Cal/cm^2" << endl;
    // Outputs all energy values of the arc flash incdient

    cout << endl;

    cout << "PPE Recommendation: " << endl;
    cout << endl;
    PPEcalc.getPPE(PVIcalc.getCalPerCm2());
    cout << "*This assumes the worker is 18 inches from the arc flash.*" << endl;
    // Outputs the PPE recommendation based on the incident energy
    

}