#include "Erosioncalc.h"
#include <iostream>
#include <cmath>

using namespace std;

ErosionCalculator::ErosionCalculator() { // Gets total time of the arc flash by calculating the erosion time
}

double ErosionCalculator::getErosionTime(int gauge, double current, double initialTemp) {
    double areaCmill = (pow (5.0 * pow(92.0, (36.0 - gauge)/(39.0)), 2.0));
    double finalTemp = meltingTemp - initialTemp;
    double numerator = std::log10((finalTemp)/(234.0 + initialTemp) + 1.0);
    double denominator = 33.0 * pow(current / areaCmill, 2.0);
    double S = numerator / denominator;
    return S;
}