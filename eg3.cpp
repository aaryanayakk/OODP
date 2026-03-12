#include<iostream>
using namespace std;
int main()
{
    int num1,num2,num3;
    float avg;
    cout<<"Enter number 1:";
    cin>>num1;
    cout<<"Enter number 2:";
    cin>>num2;
    cout<<"Enter number 3:";
    cin>>num3;
    avg=(num1+num2+num3)/3.0;
    cout<<"Average is: "<<avg;
    return 0;
}