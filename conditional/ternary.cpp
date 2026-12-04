#include<iostream>
using namespace std;

int main()
{
    int a=20,b=22,c=56;


    string ans = a > b ? "A is greter" : "B is greter";
    cout<<ans;

    // a > b ? (a > c ? a : c) : (b > c ? b : c);

    // a > b && a > c ? a : (b > c ? b : c);



    // a > b ? cout<<"A is gretetr" : cout<<"B is gretter";
    // string ans = a > b ? "A is gretter" : "B is grtter";
    // cout<<ans;

    // int ans = a > b ? a : b;
    // cout<<ans<<" is gretter";

}