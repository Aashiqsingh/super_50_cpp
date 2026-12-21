#include<iostream>
using namespace std;

void demo(int n)
{
    if(n==0)
    {
        return;
    }

    printf("Hello\t");

    demo(n-1);

}

int main()
{
    demo(5);
}