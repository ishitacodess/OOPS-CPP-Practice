//array of objects
#include<iostream>
using  namespace std;

class student
{
    public:
    string name;
    int roll_no;
    float marks;

    void  getData()
    {
        cout<<"Enter name:"<<endl;
        cin>>name;

        cout<<"Enter roll_no:"<<endl;
        cin>>roll_no;

        cout<<"Enter marks:"<<endl;
        cin>>marks;

    }

    void display()
    {
        
        cout<<"Student name:"<<name<<endl;
        cout<<"Student marks:"<<marks<<endl;
        cout<<"Student roll_no"<<roll_no<<endl;
    }
};

int main()
{
   student s[3];

   for(int i=0;i<3;i++){
    cout<<"enter student details:"<<endl;
    s[i].getData();
   }

   cout<<"student details:"<<endl;
   for(int i=0;i<3;i++){
    s[i].display();
   }

   return 0;

}