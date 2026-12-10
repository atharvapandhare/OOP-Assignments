
#include <iostream>
using namespace std;

template <class T>
class Generic
{
    T data;

public:
    Generic(T x)
    {
        data = x;
    }

    void display()
    {
        cout << "Data: " << data << endl;
    }
};

int main()
{
    Generic<int> obj1(10);
    Generic<float> obj2(25.5);
    Generic<string> obj3("Hello World");

    obj1.display();
    obj2.display();
    obj3.display();

    return 0;
}
