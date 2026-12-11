// Pointer  : pointer is a variable that hold address of another variable.

#include<iostream>

using namespace std;

void swapping(int *x,int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main()
{
    int a = 10;
    int b = 20;

    cout<<"value of a "<<a<<" value of b = "<<b<<endl;

    swapping(&a,&b);

    cout<<"value of a "<<a<<" value of b = "<<b<<endl;
}