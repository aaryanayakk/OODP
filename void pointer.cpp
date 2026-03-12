#include<iostream>
using namespace std;

int main()
{
    int age=20;
    float height=6.1;
    void*ptr =NULL;
    ptr=(int *)&age;
    cout<<*ptr<<endl;
    ptr=(float*)&height;
    cout<<*ptr<<endl;
    return 0;

}