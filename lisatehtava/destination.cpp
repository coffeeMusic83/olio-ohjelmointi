#include "destination.h"

Destination::Destination(string n, int flight, int train)
    : name(n), flightKm(flight), trainKm(train)
{
}

int Destination::getFlightKm()
{
    return flightKm;
}

int Destination::getTrainKm()
{
    return trainKm;
}

string Destination::getName()
{
    return name;
}