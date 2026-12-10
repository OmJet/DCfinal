#pragma once

class PVIcalculator {
    public:
        PVIcalculator();
        double getCurrent(double V, double I);
        double getVoltage(double Zg);
        double getPower();
    
    private:
        double Iarc = 0.0;
        double Varc = 0.0;
        double Parc = 0.0;
};
