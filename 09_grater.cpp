//find greater number

#include<iostream>
using namespace std;

int main()
{
    int a,b,c;
    cout<<"enter value of a :"<<endl;
    cin>>a;
    cout<<"enter value of b:"<<endl;
    cin>>b;
    cout<<"enter the value of c:"<<endl;
    cin>>c;

    if(a>b &&  a>c){
        cout<<"a is largest"<<endl;
    }
    else if(b>c && b>a)
    {
        cout<<"b is largest"<<endl;

    }
    else{
        cout<<"c is largest"<<endl;
    }
return 0;
}
