
#include <iostream>
#include <fstream>
using namespace std;

class Student
{
    int rollNo;
    string name;
    float marks;

public:
    void getData()
    {
        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display()
    {
        cout << "\nRoll Number: " << rollNo;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }

    void saveToFile()
    {
        ofstream file("student.txt", ios::app);
        file << rollNo << " " << name << " " << marks << endl;
        file.close();
    }

    void readFromFile()
    {
        ifstream file("student.txt");

        while (file >> rollNo >> name >> marks)
        {
            display();
        }

        file.close();
    }
};

int main()
{
    Student s;
    int choice;

    cout << "1. Add Student Record";
    cout << "\n2. Display Student Records";
    cout << "\nEnter Choice: ";
    cin >> choice;

    if (choice == 1)
    {
        s.getData();
        s.saveToFile();
        cout << "Record Saved Successfully!";
    }
    else if (choice == 2)
    {
        s.readFromFile();
    }
    else
    {
        cout << "Invalid Choice";
    }

    return 0;
}
