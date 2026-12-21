//write a class program  to calculate the sum of two numbers

#include<iostream>
using namespace std;

class sum
{
    public:
    int a;
    int b;

    void getData()
    {
        cout<<"enter valus of a:"<<endl;
        cin>>a;

        cout<<"enter value of b:"<<endl;
        cin>>b;


    }

    void addition()
    {
        cout<<"-----THE SUM -----"<<endl;
        cout<<"The sum is:"<<a+b<<endl;

    }
};

int main()
{
    sum s;
    s.getData();
    s.addition();

    return 0;
}