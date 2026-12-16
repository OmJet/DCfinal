#pragma once
#include <cmath>

class ErosionCalculator {
    public:
        ErosionCalculator();
        double getErosionTime(int gauge, double current, double initialTemp);
    
    private:
        double meltingTemp = 1083.0; // Melting temperature of copper in Celsius
};
