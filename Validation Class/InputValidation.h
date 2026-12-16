#pragma once
#include <string>

class InputValidator {
    public:
        InputValidator();

        // Prompts for and returns a validated system voltage (Volts)
        double getValidVoltage();

        // Prompts for and returns a validated bolted fault current (Amperes)
        double getValidCurrent();

        // Prompts for and returns a validated electrode gap distance (millimeters)
        double getValidGap();

        // Prompts for and returns a validated ambient/initial temperature (Celsius)
        double getValidTemp();

        // Prompts for and returns a validated wire gauge (AWG, oughts allowed as <= 0)
        int getValidGauge();

    private:
        // Generic bounded double reader with re-prompt on bad/out-of-range input
        double getValidDouble(const std::string& prompt, double min, double max);

        // Generic bounded int reader with re-prompt on bad/out-of-range input
        int getValidInt(const std::string& prompt, int min, int max);
};