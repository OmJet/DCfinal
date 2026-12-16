#pragma once

class PVIcalculator {
    public:
        PVIcalculator();
        double getCurrent(double V, double I);
        double getVoltage(double Zg);
        double getPower();
        double getIncidentEnergy(double t);
        double getCalPerCm2();
    
    private:
        double Iarc = 0.0;
        double Varc = 0.0;
        double Parc = 0.0;
        double Earc = 0.0;
        double pi = 3.14159265358979323846;
        double distance = 45.72; // Distance in cm (18 inches)
};
