#include<iostream>
using namespace std;
class OpenOverload
{
    private:
    int num;
    public:
    OpenOverload(int n)
    {
        num=n;
    }   
    void operator++()
    {
        num=num+1;

    }
    void display()
    {
        cout<<"Count is "<<num<<endl;
    }
};
    int main()
    {
        OpenOverload ov(10);
        ov.display();
        ++ov;
        ov.display();
        return 0;

    }