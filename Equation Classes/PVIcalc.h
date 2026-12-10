#pragma once

class VandIcalc {
    public:
        VandIcalc();
        double getCurrent(double V, double I);
        double getVoltage(double Zg);
        double getPower(double t);
    
    private:
        double Iarc = 0.0;
        double Varc = 0.0;
        double Parc = 0.0;
};
