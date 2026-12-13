#include <iostream>
#include <cmath>
#include "PVIcalc.h"
#include "Erosioncalc.h"

using namespace std;

int main() {
    
   /* double Varc; // Voltage across the arc
    double Parc; // Power of the arc
    double Iarc; // Current of the arc
    double Earc; // Incident Engergy
    double Ex;  // Cal per cm^2 (open air)
    double E1;  // Cal per cm^2 (enclosed)
*/
    PVIcalculator test;
    ErosionCalculator test2;
    double V; 
    double I;
    double Zg;
    double t;
    double d;
    int gauge;
    double initialTemp;
    cin >> gauge >> V >> I >> initialTemp;
   // cin >> V >> I >> Zg >> t >> d;
    cout << "Current: " << test.getCurrent(V, I) << endl;
    /*cout << "Voltage: " << test.getVoltage(Zg) << endl;
    cout << "Power: " << test.getPower() << endl;
    cout << "Incident Energy: " << test.getIncidentEnergy(t) << endl;
    cout << "Cal per cm^2: " << test.getCalPerCm2(d) << endl;*/
    

  cout << "Erosion Time: " << test2.getErosionTime(gauge, test.getCurrent(V, I), initialTemp) << endl;

    return 0;

}