
#include <iostream>
#include <fstream>
using namespace std;

class Document
{
public:
    void createFile()
    {
        ofstream file("document.txt", ios::out);
        file << "This is a new document.";
        file.close();

        cout << "File Created Successfully!" << endl;
    }

    void updateFile()
    {
        ofstream file("document.txt", ios::app);
        file << "\nUpdated document content.";
        file.close();

        cout << "File Updated Successfully!" << endl;
    }

    void readFile()
    {
        string line;
        ifstream file("document.txt", ios::in);

        while (getline(file, line))
        {
            cout << line << endl;
        }

        file.close();
    }
};

int main()
{
    Document d;
    int choice;

    cout << "1. Create File";
    cout << "\n2. Update File";
    cout << "\n3. Read File";
    cout << "\nEnter Choice: ";
    cin >> choice;

    if (choice == 1)
    {
        d.createFile();
    }
    else if (choice == 2)
    {
        d.updateFile();
    }
    else if (choice == 3)
    {
        d.readFile();
    }
    else
    {
        cout << "Invalid Choice";
    }

    return 0;
}
