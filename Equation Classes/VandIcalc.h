#pragma once

class VandIcalc {
    public:
        VandIcalc();
        double getCurrent(double V, double I);
        double getVoltage(double Zg);
    
    private:
        double Iarc = 0.0;
};
