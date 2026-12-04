#include<iostream>
using namespace std;

int main()
{
    int year;
    cout<<"Enter the year: ";
    cin>>year;

    if(year%400==0)  // 1600
    {
        cout<<"leap year";
    }
    else if(year%100==0) // 1700 , 1900
    {
        cout<<"not a leap year";
    }
    else if(year%4==0) // 2004 , 2012 , 2016
    { 
        cout<<"leap year";
    }
    else{ // 2003 , 2002
        cout<<"not a leap year";
    }





    // if(year%4==0 && year%100!=0 || year%400==0)
    // {
    //     printf("leap year");
    // }
    // else{
    //     printf("not a leap year");
    // }
}