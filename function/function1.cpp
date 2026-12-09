#include<iostream>
using namespace std;

void demo()
{
    cout<<"Hello World"<<endl;
}

void add(int,int);

// return type without argument
string greet()
{
    return "How are u?";
}

// with with

int multy(int x,float y)
{
    return x*y;
}

int main()
{
    // demo();
    // add(12,13);

    // string ans = greet();
    // cout<<ans;

    // cout<<greet()<<endl;


    // float ans = multy(5,3.45);
    // cout<<ans<<endl;


    cout<<multy(4,6)<<endl;
}

void add(int a,int b)
{
    cout<<"Addition = "<<a+b<<endl;
}