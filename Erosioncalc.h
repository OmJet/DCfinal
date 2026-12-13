#pragma once
#include <cmath>

class ErosionCalculator {
    public:
        ErosionCalculator();
        double getErosionTime(double gauge, double current, double initialTemp, double meltingTemp);
};
