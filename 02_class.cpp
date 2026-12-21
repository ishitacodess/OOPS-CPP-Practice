//write a code to show class data into main 
#include<iostream>
using namespace std;

class secb   //here secb is class name
{
    public:         //access specifier
    
    
    int age;        //data member
    string name;    //data member


    void get()      //member function
    {
        cout<<"Name:"<<endl;
        cin>>name;

        cout<<"Age "<<endl;
        cin>>age;


    }

    void set()      //member function
    {
        
        cout<<"the name is:"<<name<<endl;
        cout<<"the age is:"<<age<<endl;


    }
};                //class closed

int main()
{
    secb s;     //object declaration
    s.get();    // calling function through object 
    s.set();
    return 0;

}

