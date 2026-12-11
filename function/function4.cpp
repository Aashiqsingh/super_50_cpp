#include<iostream>
using namespace std;

// void demo()
// {
//     int a = 5;
//     a++;
//     cout<<a<<endl;
// }

void demo()
{
    static int a = 5;
    // const int b = 9;
    a++;
    cout<<a<<endl;
}

void ans()
{
    // const int a = 5;
    const int a;
    a = 19;
    cout<<a<<endl;

    cout<<a<<endl;
}


int main()
{
    // demo();
    // demo();
    // demo();

    ans();
}