//when member fucntion declared outside the class we use scope resolution operator

#include<iostream>
using namespace std;

class student
{
    public:
    string name;
    int roll_no;

    void getData();
    void display();


};


// defining member function outside the class
void student::getData()
{
    cout<<"enter the name:"<<endl;
    cin>>name;
    cout<<"enter roll_no:"<<endl;
    cin>>roll_no;
}

void student::display()
{
    cout<<"name:"<<name<<endl;
    cout<<"roll_no:"<<roll_no<<endl;
}

int main()
{
    student s;
    s.getData();
    s.display();

    return 0;
}



