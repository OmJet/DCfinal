#include <iostream>
#include "PPE.h"

using namespace std;

PPEcalculator::PPEcalculator() {
}

void PPEcalculator::getPPE(double incidentEnergy) { // Gives PPE based on incident energy of the incident
        if (incidentEnergy < 4) {
            cout << "No PPE required." << endl;
        }

else if (incidentEnergy >= 4 && incidentEnergy < 8){
            cout << "Category 1 PPE required (arc-rated shirt and pants, "
                    "face shield or hood, safety glasses or goggles, and gloves)." << endl;
        }

else if (incidentEnergy >= 8 && incidentEnergy < 25) {
            cout << "Category 2 PPE required (arc-rated clothing, "
                    "arc flash face shield, hard hat, safety glasses, leather gloves, "
                    "and leather work shoes)." << endl;
        }

else if (incidentEnergy >= 25 && incidentEnergy < 40) {
        cout << "Category 3 PPE required (arc flash suit, "
                "rubber insulating gloves, leather protectors, "
                "safety glasses, and work shoes or boots)." << endl;
    }

else if (incidentEnergy >= 40) {
        cout << "Category 4 PPE required (higher rated arc flash suit, "
                "full hood with balaclava, all layers must be arc-rated, "
                "shock hazard gloves and gear, safety glasses, and heavy boots)." << endl;
    }
} 