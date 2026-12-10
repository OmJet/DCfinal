#include <iostream>
#include <cmath>
#include "VandIcalc.h"

using namespace std;

int main() {
    
   /* double Varc; // Voltage across the arc
    double Parc; // Power of the arc
    double Iarc; // Current of the arc
    double Earc; // Incident Engergy
    double Ex;  // Cal per cm^2 (open air)
    double E1;  // Cal per cm^2 (enclosed)
*/
    VandIcalc test;
    double V;
    double I;
    double Zg;
    cin >> V >> I >> Zg;
    test.getCurrent(V, I);
    test.getVoltage(Zg);
    cout << "Current: " << test.getCurrent(V, I) << endl;
    cout << "Voltage: " << test.getVoltage(Zg) << endl;


}