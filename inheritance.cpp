#include<iostream>
using namespace std;
class Animal
{
    public:
    void eat()
    {
        cout<<"Animal is eating"<<endl;
    }
};
class Dog:public Animal
{
    public:
    void bark()
    {
        cout<<"Dog is barking";

    }

};
    int main()
    {
        Dog myDog;
        myDog.eat();
        myDog.bark();

    return 0;
    }
