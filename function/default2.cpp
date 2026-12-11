#include<iostream>
using namespace std;


void demo(int a,int b,int c=0)
{
    cout<<a+b+c;
}


int main()
{
    demo(3,4,5);
    demo(3,4);

}