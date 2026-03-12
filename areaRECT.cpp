#include<iostream>
using namespace std;
class Rectangle
{
    private:
    float length;
    float breadth;
    float area;
    public:
    Rectangle(float l,float b)
    {
        length = l;
        breadth = b;
    }
    void area()
{
    area=length*breadth;
}
void diplay()
{
    cout<<"Area is: "<<area;

}
};
    int main()
    {
        
    }

    
    


}