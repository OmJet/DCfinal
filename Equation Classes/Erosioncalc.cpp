#include "Erosioncalc.h"
#include <iostream>
#include <cmath>

using namespace std;

ErosionCalculator::ErosionCalculator() {
}

double ErosionCalculator::getErosionTime(double gauge, double current, double initialTemp) {
    double areaCmill = (pow (5 * pow(92, (36 - gauge)/(39)), 2));
    double finalTemp = meltingTemp - initialTemp;
    double numerator = std::log10((finalTemp)/(234 + initialTemp) + 1.0);
    double denominator = 33.0 * pow(current / areaCmill, 2.0);
    double S = numerator / denominator;
    return S;
}