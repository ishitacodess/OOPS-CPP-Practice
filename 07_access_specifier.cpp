//The use of differnt access specifier
#include<iostream>
using namespace std;


int main(){

    class person
    {
        protected:
        string bg;
        private:
        string name;
        public:
        int num;
        void get()
        {
         cout<<"The value of num :"<<endl;
         cin>>num;
         cout<<"The name is:"<<endl;
         cin>>name;
         cout<<"The Bg is:"<<endl;
         cin>>bg;
        }
        
        void set()
        {
            cout<<"The value of Num :"<<num<<endl;
            cout<<"The name is:"<<name<<endl;
            cout<<"TheBg is:"<<bg<<endl;
        }
    };
    person obj;
    obj.get();
    obj.set();   

    return 0;
}
