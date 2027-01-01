#include<iostream>
using namespace std;

class Test{
    public:
    int x;

    // Test()
    // {
    //     cout<<"Default Constructor"<<endl;
    // }

    Test(int a);

    void display();
};

void Test::display()
{
    
}

Test::Test(int a)
{
    cout<<"Parameterized Constructor"<<endl;
    x = a;
}

int main()
{
    Test t(19);
    cout<<"value of x = "<<t.x<<endl;
}