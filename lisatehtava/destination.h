#ifndef DESTINATION_H
#define DESTINATION_H
#include <string>

using namespace std;

class Destination
{
public:
    Destination(string n, int flight, int train);
    int getFlightKm();
    int getTrainKm();
    string getName();

private:
    string name;
    int flightKm;
    int trainKm;
};

#endif // DESTINATION_H
