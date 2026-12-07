#include<iostream>

using namespace std;

int main()
{
    // char name[40] = "palak rana";

    // // cout<<name<<endl;
    // for(int i=0;name[i]!='\0';i++)
    // {
    //     cout<<name[i]<<endl;
    // }

    // string name;
    // cout<<"Enter your name : ";
    // // cin>>name;
    // getline(cin,name);


    // int len = name.length();
    // cout<<"name length = "<<len<<endl;

    // cout<<"length = "<<name.length();
    // cout<<"length = "<<name.size();

    // name.append(" rana");
    // cout<<"Name = "<<name<<endl;

    string name = "palak";

    // cout<<name.at(1);
    // cout<<name.back();
    // cout<<name.front();
   
    // name.push_back('r');
    // name.pop_back();
    // name.pop_back();

    // string ans = name.replace(2,0,"z");
    // string ans = name.replace(2,1,"z");
    // string ans = name.replace(2,3,"z");
    string ans = name.replace(2,1,"zebra");




    cout<<ans<<endl;

}