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
        double Iarc = 0.0; // Initialzing Variable
        double Varc = 0.0; // Initialzing Variable
        double Parc = 0.0; // Initialzing Variable
        double Earc = 0.0; // Initialzing Variable
        double pi = 3.14159265358979323846; // pi constant
        double distance = 45.72; // Distance of worker from arc flash (18 inches in cm)
};
