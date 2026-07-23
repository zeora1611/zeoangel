#include <iostream>
using namespace std;

class Student
{
public:
    string name;
    string rollNo;
    int energy;

    void getData()
    {
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Roll Number: ";
        cin >> rollNo;
        cout << "Enter Energy Level (0-100): ";
        cin >> energy;
    }

    void attendClass()
    {
        energy = energy - 20;
        if (energy < 0)
            energy = 0;
    }

    void drinkCoffee()
    {
        energy = energy + 25;
        if (energy > 100)
            energy = 100;
    }

    void sleep()
    {
        energy = 100;
    }

    void displayStatus()
    {
        cout << "Name: " << name;
        cout << "Roll No: " << rollNo;
        cout << "Energy: " << energy << endl;
    }
};

int main()
{
    Student s;

    s.getData();

    s.attendClass();
    s.attendClass();
    s.attendClass();

    if (s.energy > 0)
        cout << "Student survived 3 classes without sleeping";
    else
        cout << "Student needs sleep";

    s.displayStatus();

    return 0;
}
