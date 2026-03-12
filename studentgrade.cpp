#include<iostream>
using namespace std;
class StudentResult
{
    private:
    string name;
    float marks;
    public:
    void calculateGrade();
    void inputGrade();
    void outputGrade();
};
void StudentResult::calculateGrade()
{
    if (marks>=90)
    cout<<"Grade O";
    else if(marks<=89&&marks>=75)
    cout<<"Grade A";
    else if(marks<=74&&marks>=60)
    cout<<"Grade B";
}
void StudentResult::inputGrade()
{
    cout<<"Enter name:";
    cin>>name;
    cout<<"Enter marks:";
    cin>>marks;
}
void StudentResult::outputGrade()
{
    cout<<"Name of student:"<<name<<endl;
    cout<<"Marks of student:"<<marks<<endl;
    cout<<"Grade of student:";
    calculateGrade();
    cout<<endl;

}
int main()
{
    StudentResult s1; 
    s1.inputGrade();      
    s1.outputGrade();     
    return 0;
}

