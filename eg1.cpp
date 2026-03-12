#include<iostream>
using namespace std;
int main()
{
    char name[25];
    char dept[25];
    int rno;
    cout<<"Enter your name:"<<endl;
    cin>>name;
    cout<<"Enter your roll number:"<<endl;
    cin>>rno;
    cout<<"Enter your department:"<<endl;
    cin>>dept;
    cout<<"Hello! "<<name<<endl;
    cout<<"you roll number is "<<rno<<endl;
    cout<<"Your department is "<<dept<<endl;
    return 0;
}