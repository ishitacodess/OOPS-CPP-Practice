#include<iostream>
using namespace std;

class student
{
    public:
    string surname;
    private:
    string name;
    protected:
    int age;
    public:
    void getdata(string n)
    {
        name=n;

    }
    void getage(int a)
    {
        age=a;
    }
    void set()
    {
        cout<<"The name is:"<<name<<" "<<surname<<"  and my age is"<<age;
    }


};

int main()
{
    student s;
    s.surname="khatri";
    s.getdata("Ishita");
    s.getage(19);
    s.set();
}


