#include <iostream>
#include <vector>
#include <iomanip>          // desimaalien muotoiluun
#include "destination.h"
#include "transport.h"

using namespace std;

int main()
{
    // 1. Lähtötiedot: kohteet taulukkoon
    vector<Destination> destinations = {
        Destination("Tukholma", 1820, 2520),
        Destination("Oslo", 2600, 3600),
        Destination("Kööpenhamina", 2800, 3800),
        Destination("Berliini", 3240, 4600),
        Destination("Pariisi", 4830, 6500),
        Destination("Lontoo", 4690, 6200),
        Destination("Rooma", 5440, 7800),
        Destination("Madrid", 6930, 9500),
        Destination("Praha", 3650, 5600),
        Destination("Varsova", 2860, 6200),
    };

    // 2. Kulkuneuvot
    Transport plane("Lentokone", 0.13);
    Transport train("Juna", 0.02);

    const int population = 5652881;

    // 3. Valikko
    for (int i = 0; i < destinations.size(); i++) {
        cout << i + 1 << ". " << destinations[i].getName() << endl;
    }
    cout << "Valitse matkakohde (1-10): ";
    int choice;
    cin >> choice;

    Destination d = destinations[choice - 1];

    // 4. Laskenta
    double planePerson = plane.emissionsPerPerson(d.getFlightKm());
    double trainPerson = train.emissionsPerPerson(d.getTrainKm());
    double planeAll = plane.emissionsForPopulation(d.getFlightKm(), population);
    double trainAll = train.emissionsForPopulation(d.getTrainKm(), population);

    // 5. Tulostus
    cout << fixed << setprecision(0);
    cout << "\nMatkakohde: " << d.getName() << endl;

    cout << "Lentomatka (edestakainen): " << d.getFlightKm() << " km" << endl;
    cout << "Junamatka (edestakainen):  " << d.getTrainKm() << " km" << endl;

    cout << "\nPäästöt yhdeltä matkustajalta:" << endl;
    cout << "  " << plane.getName() << ": " << planePerson << " kg CO2e" << endl;
    cout << "  " << train.getName() << ":      " << trainPerson << " kg CO2e" << endl;

    cout << "\nPäästöt, jos koko Suomi (" << population << " hlö) tekisi matkan:" << endl;
    cout << "  " << plane.getName() << ": " << planeAll / 1000 << " t CO2e" << endl;
    cout << "  " << train.getName() << ":      " << trainAll / 1000 << " t CO2e" << endl;
    return 0;
}