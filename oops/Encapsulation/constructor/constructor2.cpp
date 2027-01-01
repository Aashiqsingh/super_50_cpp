#include<iostream>
using namespace std;

class Bank{
    int bal;
    string name;

    public:
    // Bank()
    // {
    //     cout<<"Welcome to Bank..."<<endl; // default constructor
    // }

    Bank(string n,int b)
    {
        this->name = n;
        this->bal = b;
    }

    void display()
    {
        cout<<"Name of account holder : "<<name<<endl;
        cout<<"Balance : "<<bal<<endl;
    }
    
};


int main()
{
    // Bank b1;

    Bank b2("palak",1000);
    b2.display();

}