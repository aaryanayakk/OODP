///bank wants a system to manage customer records create a class in cpp and demonstrate a object creation in main function class name is "bank account" acc num customer name balance member fucn(display)
#include<iostream>
using namespace std;
class Bankrec
{
    public:
    int acc_number;
    string customer_name;
    float balance;
    void display()
    {
    cout<<acc_number<<endl;
    cout<<customer_name<<endl;
    cout<<"$"<<balance<<endl;
    }
};
int main()
{   Bankrec S1;
    S1.customer_name="Aaryan";
    S1.acc_number=100;
    S1.balance=10000;
    S1.display();
    return 0;

}