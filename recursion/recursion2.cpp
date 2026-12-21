#include<iostream>
using namespace std;

int reverse(int n,int rev)
{
    if(n==0)
    {
        return rev;
    }

    return reverse(n/10,rev*10+n%10);
    //                   0 + 5 
}

int main()
{
    cout<<reverse(12345,0);
}