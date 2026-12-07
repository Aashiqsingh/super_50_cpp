#include<iostream>

using namespace std;

int main()
{
    string fname = "palak";
    string lname = "palak";
    bool flag = true;

    if(fname.length() == lname.length())
    {
        for(int i=0;i<fname.length();i++)
        {
            if(fname[i] != lname[i])
            {
                flag = false;
                break;
            }
        }
    }
    else{
        flag = false;
    }

  

    if(flag == true)
    {
        cout<<"Matched..."<<endl;
    }
    else{
        cout<<"Not Matched..."<<endl;
    }
}