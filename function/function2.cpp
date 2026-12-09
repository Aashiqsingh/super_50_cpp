#include<iostream>
using namespace std;

string science(string name,string per)
{
    return name + " ur admision cofirm in science stream with per " + per;
}

string commerce(string name,string per)
{
    return name + " ur admision cofirm in commerce stream with per " + per;
}

string arts(string name,string per)
{
    return name + " ur admision cofirm in arts stream with per " + per;
}

int main()
{

    string per="92",fullName="diya shah";
   

    if(per >= "90")
    {
        cout<<science(fullName,per)<<endl;
    }
    if(per >= "70")
    {
        cout<<commerce(fullName,per)<<endl;
    }
    if(per >= "50")
    {
        cout<<arts(fullName,per)<<endl;
    }
    else{
        cout<<"ur not eligible for any stream"<<endl;
    }

  

}