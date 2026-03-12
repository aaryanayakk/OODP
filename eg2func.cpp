#include<iostream>
using namespace std;
int sum(int,int);
int difference(int,int);
int main()
{
    int num1,num2,sum,res;
    int diff,sum_res,diff_res;
    cout<<"Enter number:";
    cin>>num1;
    cout<<"Enter number:";
    cin>>num2;
    sum_res=sum(num1,num2);
    diff_res=difference(num1,num2);
    cout<<"Sum: "<<sum_res;<<endl;
    cout<<"Difference: "<<diff_res;<endl;
    return 0;


}