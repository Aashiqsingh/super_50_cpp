#include<iostream>
using namespace std;

bool isPrime(int n)
{
    for(int i=2;i<n;i++)
    {
        if(n%i==0)
        {
            return false;
        }
    }
    return true;

}

int main()
{

    // int num;
    // cin>>num;
    bool ans = isPrime(9);
    // string xyz = ans ? "prime" : "not prime";
    // cout<<xyz<<endl;

    if(ans)
    {
        cout<<"prime"<<endl;
    }
    else{
        cout<<"not prime"<<endl;
    }

    
}