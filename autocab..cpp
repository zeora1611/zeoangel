#include <iostream>
using namespace std;

class Ride
{
    string destination;
    float distanceKm;

public:
    void getData()
    {
        cout << "Enter destination: ";
        cin >> destination;

        cout << "Distance (km): ";
        cin >> distanceKm;
    }

    void showFare()
    {
        float fare;

        if (distanceKm <= 2)
        {
            fare = 30;
        }
        else if (distanceKm <= 5)
        {
            fare = 30 + (distanceKm - 2) * 12;
        }
        else
        {
            fare = 30 + 3 * 12 + (distanceKm - 5) * 15;
        }

        cout << "Fare to " << destination
             << " (" << distanceKm << " km): Rs. "
             << fare << endl;
    }
};

int main()
{
    Ride r1;

    r1.getData();
    r1.showFare();

    return 0;
}
