#include<iostream>

using namespace std;

int main()
{
    int a=13,b=18,c=12;


    if(a>b)
    {
        if(a>c)
        {
            cout<<"a is greater"<<endl;
        }
        else{
            cout<<"c is greater"<<endl;
        }
    }
    else{
        if(b>c)
        {
            cout<<"b is greater"<<endl;
        }
        else{
            cout<<"c is greater"<<endl;
        }
    }




    // if(a>b && a>c)
    // {
    //     cout<<"a is greater"<<endl;
    // }
    // else if(b>a && b>c)
    // {
    //     cout<<"b is greater"<<endl;
    // }
    // else{
    //     cout<<"c is greater"<<endl;
    // }


}