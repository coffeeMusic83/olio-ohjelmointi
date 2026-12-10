#ifndef TRANSPORT_H
#define TRANSPORT_H
#include <string>
using namespace std;

class Transport
{
public:
    Transport(string n, double factor);

    string getName();
    double emissionsForPopulation(int km, int population);
    double emissionsPerPerson(int km);

private:
    string name;
    double emissionFactor;

};

#endif // TRANSPORT_H




