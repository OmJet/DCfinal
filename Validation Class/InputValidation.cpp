#include "InputValidation.h"
#include <iostream>
#include <limits>

using namespace std;

InputValidator::InputValidator() {
}

double InputValidator::getValidDouble(const std::string& prompt, double min, double max) {
    double value;
    while (true) {
        cout << prompt;
        cin >> value;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a numeric value." << endl;
            continue;
        }

        if (value < min || value > max) {
            cout << "Value out of range. Please enter a value between "
                 << min << " and " << max << "." << endl;
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return value;
    }
}

int InputValidator::getValidInt(const std::string& prompt, int min, int max) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a whole number." << endl;
            continue;
        }

        if (value < min || value > max) {
            cout << "Value out of range. Please enter a value between "
                 << min << " and " << max << "." << endl;
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return value;
    }
}

double InputValidator::getValidVoltage() {
    return getValidDouble("Please enter the Voltage of the system (Volts, 0 - 100000): ", 0.0, 100000.0);
}

double InputValidator::getValidCurrent() {
    return getValidDouble("Please enter the Ibf of the system (Amperes, 0 - 1000000): ", 0.0, 1000000.0);
}

double InputValidator::getValidGap() {
    return getValidDouble("Please enter the distance between electrodes in millimeters (0 - 1000): ", 0.0, 1000.0);
}

double InputValidator::getValidTemp() {
    return getValidDouble("Please enter the temperature of the surroundings in Celsius (-50 - 1083): ", -50.0, 1083.0);
}

int InputValidator::getValidGauge() {
    return getValidInt("Please enter the wire gauge (0 = 1/0 AWG, -1 = 2/0 AWG, etc. if using oughts) [-10 to 40]: ", -10, 40);
}