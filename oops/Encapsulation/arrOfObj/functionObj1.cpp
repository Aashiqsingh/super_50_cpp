#include<iostream>
using namespace std;

class Test{
    public:
    int a = 10;

    void getObject(Test t)
    {
        cout<<"Function called..."<<endl;
        cout<<"value of a ="<<t.a;
        a = t.a;
    }
};

int main()
{
    Test t1;
    // cout<<"value of a ="<<t1.a;
    t1.a = 1000;
    // cout<<"value of a ="<<t1.a;

    Test t2;
    t2.getObject(t1);
    cout<<"2nd obje "<<t2.a;
}