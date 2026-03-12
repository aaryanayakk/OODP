#include<iostream>
using namespace std;
class Student
{   private:
    int id;
    
    public:
    Student(int x)
    {
        id=x;
    }
    void display()
    {
        cout<<"ID:"<<id;
    }
};
    int main()
    {
        Student s1(101);
        Student s2(102);

        s1.display();
        return 0;

    }
