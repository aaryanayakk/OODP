#include<iostream>
using namespace std;
class Student
{
    private:
    int roll;
    string name;

    public:
    Student(int n, string nam)
    {
        roll =n;
        name =nam;
    }
    void display()
    {
        cout<<"Roll no:"<<roll<<endl;
        cout<<"Name:"<<name<<endl;
    }

};
    int main()
    {
        Student s1(101,"XYZ");
        s1.display();
        return 0;
    }