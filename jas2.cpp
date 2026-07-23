#include <iostream>
using namespace std;

class Attendance
{
public:
    string subject;
    int totalStudents;
    int presentStudents;

    void getData()
    {
        cout << "Enter Subject: ";
        cin >> subject;
        cout << "Enter Total Students: ";
        cin >> totalStudents;
        cout << "Enter Present Students: ";
        cin >> presentStudents;
    }

    void attendancePercentage()
    {
        float percentage;

        percentage = (float)presentStudents / totalStudents * 100;

        cout << "Attendance Percentage = " << percentage << "%";

        if (percentage >= 75)
            cout << "Attendance is Above 75%";
        else
            cout << "Attendance is Below 75%";
    }
};

int main()
{
    Attendance a;

    a.getData();
    a.attendancePercentage();

    return 0;
}
