#include<iostream>
using namespace std;

class Bankrec
{
private:
    int acc_number;
    string customer_name;
    float balance;

public:
    void setAccount(int acc)
    {
        acc_number = acc;
    }

    void setName(string name)
    {
        customer_name = name;
    }

    void setBalance(float bal)
    {
        balance = bal;
    }
    void display()
    {
        cout << acc_number << endl;
        cout << customer_name << endl;
        cout << "$" << balance << endl;
    }
};

int main()
{
    Bankrec S1;

    S1.setName("Aaryan");
    S1.setAccount(100);
    S1.setBalance(10000);

    S1.display();
    return 0;
}
