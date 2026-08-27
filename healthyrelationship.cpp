#include <iostream>
using namespace std;

class Relationship
{
public:
    virtual void showHealthyBehaviour()
    {
        cout << "Healthy relationships need respect." << endl;
    }
};

class Friendship : public Relationship
{
public:
    void showHealthyBehaviour()
    {
        cout << "Friendship: Trust, listen, and respect boundaries." << endl;
    }
};

class Family : public Relationship
{
public:
    void showHealthyBehaviour()
    {
        cout << "Family: Communicate with care and respect." << endl;
    }
};

class Teamwork : public Relationship
{
public:
    void showHealthyBehaviour()
    {
        cout << "Teamwork: Cooperate, listen, and share responsibility." << endl;
    }
};

int main()
{
    Friendship friendRelation;
    Family familyRelation;
    Teamwork teamRelation;

    Relationship *relation;

    relation = &friendRelation;
    relation->showHealthyBehaviour();

    relation = &familyRelation;
    relation->showHealthyBehaviour();

    relation = &teamRelation;
    relation->showHealthyBehaviour();

    return 0;
}
