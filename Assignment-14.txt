
#include <iostream>
#include <fstream>
using namespace std;

class Employee
{
    int id;
    string name;
    string department;
    float salary;

public:
    void getData()
    {
        cout << "Enter Employee ID: ";
        cin >> id;

        cout << "Enter Employee Name: ";
        cin >> name;

        cout << "Enter Department: ";
        cin >> department;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void saveToFile()
    {
        ofstream file("employee.txt", ios::app);
        file << id << " " << name << " " << department << " " << salary << endl;
        file.close();
    }

    void display()
    {
        cout << "\nEmployee ID: " << id;
        cout << "\nName: " << name;
        cout << "\nDepartment: " << department;
        cout << "\nSalary: " << salary << endl;
    }

    void readFromFile()
    {
        ifstream file("employee.txt");

        while (file >> id >> name >> department >> salary)
        {
            display();
        }

        file.close();
    }
};

int main()
{
    Employee e;
    int choice;

    cout << "1. Add Employee";
    cout << "\n2. Display Employees";
    cout << "\nEnter Choice: ";
    cin >> choice;

    if (choice == 1)
    {
        e.getData();
        e.saveToFile();
        cout << "Employee Record Saved Successfully!";
    }
    else if (choice == 2)
    {
        e.readFromFile();
    }
    else
    {
        cout << "Invalid Choice";
    }

    return 0;
}
