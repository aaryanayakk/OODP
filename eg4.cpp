#include<iostream>
using namespace std;
int main()
{
    float len,bred,area,perimeter;
    cout<<"Enter length of rectangle";
    cin>>len;
    cout<<"Enter breadth of rectangle";
    cin>>bred;
    area=len*bred;
    perimeter=2*(len+bred);
    cout<<"Area is: "<<area;
    cout<<"Perimeter is "<<perimeter;
    return 0;

}