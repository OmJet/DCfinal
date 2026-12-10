#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

class Erosion
{
private:

    int wireGauge;
    double current;
    double area;
    double initialTemperature;

    const double meltingTemperature = 1083.0;

    // Wire information from Excel
    struct Wire
    {
        int gauge;
        double crossSectionalArea;
    };

    Wire wires[5] =
    {
        {10, 5.26},
        {12, 3.31},
        {14, 2.08},
        {16, 1.31},
        {18, 0.823}
    };

public:

    // Constructor
    Erosion(int gauge, double amps, double initialTemp)
    {
        wireGauge = gauge;
        current = amps;
        initialTemperature = initialTemp;
        area = 0;

        // Find wire cross-sectional area
        for (int i = 0; i < 5; i++)
        {
            if (wires[i].gauge == wireGauge)
            {
                area = wires[i].crossSectionalArea;
                break;
            }
        }
    }

    // Calculate temperature rise
    double calculateTemperatureRise()
    {
        return meltingTemperature - initialTemperature;
    }

    // Calculate erosion time using screenshot equation
    double calculateErosionTime()
    {
        double temperatureRise = calculateTemperatureRise();

        // (I/A)^2 * S = log10(t/274 + 1)
        //
        // Solving for S:
        //
        // S = log10(t/274 + 1) / (I/A)^2

        double currentDensity = current / area;

        double erosionTime =
            log10(temperatureRise / 274.0 + 1.0)
            / pow(currentDensity, 2);

        return erosionTime;
    }

    // Display results
    void displayResults()
    {
        cout << "\n----- EROSION RESULTS -----\n";

        cout << "Material: Copper\n";
        cout << "Wire Gauge: " << wireGauge << " AWG\n";

        cout << "Cross-sectional Area: "
             << area << " mm^2\n";

        cout << "Current Through Wire: "
             << current << " A\n";

        cout << "Initial Temperature: "
             << initialTemperature << " C\n";

        cout << "Melting Temperature: "
             << meltingTemperature << " C\n";

        cout << "Temperature Rise: "
             << calculateTemperatureRise() << " C\n";

        cout << "Estimated Time: "
             << calculateErosionTime() << " seconds\n";
    }

    bool isValid()
    {
        return area > 0 &&
               current > 0 &&
               initialTemperature < meltingTemperature;
    }
};

int main()
{
    int gauge;
    int parallelBranches;

    double totalCurrent;
    double branchCurrent;
    double initialTemperature;

    cout << "ARC FLASH EROSION CALCULATOR\n";

    cout << "\nEnter wire gauge (10, 12, 14, 16, 18): ";
    cin >> gauge;

    cout << "Enter total circuit current (A): ";
    cin >> totalCurrent;

    cout << "Enter number of identical conducting parallel branches: ";
    cin >> parallelBranches;

    cout << "Enter initial wire temperature (C), use 10 if assumed: ";
    cin >> initialTemperature;

    if (totalCurrent <= 0 || parallelBranches <= 0)
    {
        cout << "Invalid electrical input.\n";
        return 1;
    }

    // Assumes identical parallel branches
    branchCurrent = totalCurrent / parallelBranches;

    Erosion copperWire(gauge, branchCurrent,
                       initialTemperature);

    if (!copperWire.isValid())
    {
        cout << "Invalid wire gauge or temperature.\n";
        return 1;
    }

    copperWire.displayResults();

    return 0;
}