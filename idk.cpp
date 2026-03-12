#include<iostream>
using namespace std;
class Student
{
    private:
    int roll;
    string name;
    public:
    void getdata();
    void display();

};
    void Student::getdata()
    {
        cout<<"Enter your name:";
        cin>>name;
        cout<<"Enter roll number:";
        cin>>roll;
    }
    void Student::display()
    {
        cout<<"Name:"<<name<<endl;
        cout<<"Roll no:"<<roll<<endl;
    }
    int main()
    {
        Student S1;
        S1.getdata();
        S1.display();
        return 0;

    }