#include "transport.h"

Transport::Transport(string n, double factor)
    : name(n), emissionFactor(factor)
{
}

string Transport::getName()
{
    return name;
}

double Transport::emissionsPerPerson(int km)
{
    return km * emissionFactor;
}

double Transport::emissionsForPopulation(int km, int population)
{
    return emissionsPerPerson(km) * population;
}



