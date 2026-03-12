#include<iostream>
using namespace std;

class Base{
    private:
        int a;
    public:
        int b;
    protected:
        int c;
    public:
    void init(){
        a=10;
    }
};

class Derived : protected Base{
    private:
        int d;
    public:
        void initDerived(){
            init(); 
            b = 20;
            c = 30;
            d = 40;
        }
        void display(){
    
            cout<<b<<endl<<c<<endl<<d;
        }
};

int main(){
    Derived obj;
    obj.initDerived();
    obj.display();
    return 0;
}