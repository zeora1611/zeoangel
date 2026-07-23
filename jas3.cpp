#include <iostream>
using namespace std;

class PencilBox
{
public:
    int pens, pencils, erasers;

    void getData()
    {
        cout << "Enter number of Pens: ";
        cin >> pens;

        cout << "Enter number of Pencils: ";
        cin >> pencils;

        cout << "Enter number of Erasers: ";
        cin >> erasers;
    }

    void addItem()
    {
        int choice;

        cout << "\nAdd Item\n";
        cout << "1. Pen\n2. Pencil\n3. Eraser\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
            pens++;
        else if (choice == 2)
            pencils++;
        else if (choice == 3)
            erasers++;

        else
            cout << "Invalid Choice\n";
    }

    void removeItem()
    {
        int choice;

        cout << "\nRemove Item\n";
        cout << "1. Pen\n2. Pencil\n3. Eraser\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1 && pens > 0)
            pens--;
        else if (choice == 2 && pencils > 0)
            pencils--;
        else if (choice == 3 && erasers > 0)
            erasers--;
        else
            cout << "Item not available or Invalid Choice\n";
    }

    void displayContents()
    {
        cout << "\nPencil Box Contents\n";
        cout << "Pens    : " << pens << endl;
        cout << "Pencils : " << pencils << endl;
        cout << "Erasers : " << erasers << endl;
    }
};

int main()
{
    PencilBox p;

    p.getData();
    p.addItem();
    p.removeItem();
    p.displayContents();

    return 0;
}

