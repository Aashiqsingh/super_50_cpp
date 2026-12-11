#include<iostream>
using namespace std;

int *test()
{
    int a = 10;
    int *p = &a;

    return p;
}


int main()
{
    // cout<<test();

    int *ans;
    ans = test();
    // cout<<*ans;
    *ans = 20;
}