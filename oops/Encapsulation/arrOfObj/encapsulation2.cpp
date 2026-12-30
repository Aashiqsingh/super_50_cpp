#include<iostream>
using namespace std;

class Car{

    int speed;
    int price;
    string fuelType;
    int noOfSeats;

    public:

    // this --> keyword belongs to the object of the same class

    void setDetails(int s,int price,string f,int seat)
    {
        this->speed = s;
        this->price = price;
        this->fuelType = f;
        noOfSeats = seat;
    }


    void display(); // function declaration

};

// return type  class name ::-> resolution opt function name (parameters)
void Car::display()
{
    cout<<speed<<"\t"<<price<<"\t"<<fuelType<<"\t"<<noOfSeats<<endl;
}



int main()
{
    Car gt; //object of class car
    Car bmw;
    Car audi;

    bmw.setDetails(200,100000,"diesel",4);
    // gt.speed 
    gt.setDetails(170,10000,"petrol",4);
    cout<<"speed\tprice\tfuelType\tseat"<<endl;
    gt.display();
    bmw.display();
    // bmw.display(); // this will give error as we have not defined the function displaygt
    // bmw.display();

    
}