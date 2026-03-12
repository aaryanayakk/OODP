#include<iostream>
using namespace std;
class Student
{
    private:
    int roll;
    string name;
    public:
    void init()
    {
        roll=101;
        name="Aaryan";
    }
    void display()
    {
        cout<<"Roll:"<<roll<<endl;
        cout<<"Name:"<<name<<endl;
    }
};
    int main()
    {
        Student S1;
        S1.init();
        S1.display();
        
    }