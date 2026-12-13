#pragma once

class ErosionCalculator {
    public:
        ErosionCalculator();
        double getErosionTime(double area, double current, double initialTemp, double meltingTemp);

    private:
        double area = 0.0;
        double current = 0.0;
        double initialTemp = 0.0;
        double meltingTemp = 0.0;
};
