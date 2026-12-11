#include<iostream>

using namespace std;

// int add(int a,int b,int c)
// {
//     return a+b+c;
// }

// int add(int a=10,int b=0,int c,int d)
// {
//     return a+b+c;
// }

int add(int a,int b,int c,int d)
{
    return a+b+c;
}


int main()
{
    cout<<add(1,2,3)<<endl;
    cout<<add(1,2,)<<endl;
    cout<<add(1)<<endl;
}