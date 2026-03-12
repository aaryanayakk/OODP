#include<iostream>
using namespace std;
class Student{
    public:
    int RollNo;
};
int main()
{
    Student s1,s2;
    s1.RollNo=101;
    s2.RollNo=102;
    cout<<"Student 1 roll no "<<s1.RollNo<<endl;
    cout<<"Student 2 roll no "<<s2.RollNo<<endl;
    return 0;
}
