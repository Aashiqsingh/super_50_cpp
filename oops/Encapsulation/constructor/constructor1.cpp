// Constructor : constructor is a special member function that is automatically called when an object of a class is created. 
// It has the same name as the class and does not have a return type. 

// Constructor name is same as class name and it does not have any return type.
// There are 4 types of constructors in C++.
// 1. Default constructor
// 2. Parameterized constructor
// 3. Copy constructor
// 4. constructor overloadding



#include<iostream>
using namespace std;

class Demo
{
    public:
    int a = 10;
    int bal;

    Demo()
    {
        bal = 1000;
        cout<<"Constructor called..."<<endl;
    }

    void test()
    {
        cout<<"Test function called..."<<endl;
    }
};

int main()
{
    Demo d;
    Demo d2;
    // d.a 
    // d.test();
}