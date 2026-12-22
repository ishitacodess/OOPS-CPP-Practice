#include<iostream>
using namespace std;

int main(){

    int num,unit,ten, hun,rev=0;
    cout<<"Enter a number:";
    cin>>num;
    unit=(num%100)%10;
    cout<<"Unit is:"<<unit<<endl;
    ten=(num%100)/10;
    cout<<"Tenth is:"<<ten<<endl;
    hun=(num/100);
    cout<<"Hun is:"<<hun<<endl;
    rev=unit*100 + ten * 10+hun * 1;
    if(num==rev){
        cout<<"the no is palindrome";
    }
    else{
        cout<<"The no is not palindrome ";
    }
}    