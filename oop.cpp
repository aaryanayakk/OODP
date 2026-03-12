#include<iostream>
using namespace std;
class Student
{
    public:
    int rollno;
    string name;
    void display()
    {
        cout<<rollno<<endl;
        cout<<name;
    }
};
int main()
{
    Student S1;
    S1.rollno=44;
    S1.name="Aaryan";            //bank wants a system to manage customer records create a class in cpp and demonstrate a object creation in main function class name is "bank account" acc num customer name balance member fucn(display)
    S1.display();
    return 0;
}