//calculate teh area of ractangle

#include<iostream>
using namespace std;

class area
{
    public:
    float breadth;
    float length;

    void getData()
    {
        cout<<"enter value of length:"<<endl;
        cin>>length;

        cout<<"enter the value breadth:"<<endl;
        cin>>breadth;

    }

    void display()
    {

        cout<<"the length is:"<<length<<endl;
        cout<<"the breadth is:"<<breadth<<endl;
        cout<<"area:"<<length*breadth<<endl;

    }


};


int main()
{
    area a;
    a.getData();
    a.display();

    return 0;
}
