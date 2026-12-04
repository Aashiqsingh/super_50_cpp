#include<iostream>

using namespace std;

int main()
{
    int no1,no2,choice,add,sub,mul,div;

    cout<<"Enter two numbers: ";
    cin>>no1>>no2;

    cout<<"1 - Add\n2 - Subtract\n3 - Multiply\n4 - Divide\nEnter your choice: ";
    cin>>choice;

    switch(choice)
    {
        case 1: add = no1+no2;
                cout<<"Addition: "<<add<<endl;
                break;
        case 2: sub = no1-no2;
                cout<<"Subtraction: "<<sub<<endl;
                break;
        case 3: mul = no1*no2;
                cout<<"Multiplication: "<<mul<<endl;
                break;
        case 4: div = no1/no2;
                cout<<"Division: "<<div<<endl;
                break;
        default: cout<<"Invalid choice"<<endl;
    }
}