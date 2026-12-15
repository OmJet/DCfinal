#include <iostream>
#include <cmath>
#include "PVIcalc.h"
#include "Erosioncalc.h"
#include "PPE.h"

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
    PPEcalculator test3;
    double V; 
    double I;
    double Zg;
    double t;
    double d;
    int gauge;
    double initialTemp;
    
   cin >> V >> I >> Zg >> gauge >> initialTemp;
    cout << "Current: " << test.getCurrent(V, I) << endl;
    cout << "Voltage: " << test.getVoltage(Zg) << endl;
    cout << "Power: " << test.getPower() << endl;
    t = test2.getErosionTime(gauge, test.getCurrent(V, I), initialTemp);
    cout << "Incident Energy: " << test.getIncidentEnergy(t) << endl;
    d = 45.72;;
    cout << "Cal per cm^2: " << test.getCalPerCm2(d) << endl;
    

  cout << "Erosion Time: " << t << endl;

  cout << "PPE Required: " ;
  test3.getPPE(test.getCalPerCm2(d));
  cout << endl;

    return 0;

}