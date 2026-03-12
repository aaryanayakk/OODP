#include<iostream>
using namespace std;
class SalaryCalculator{
    public:
    double calculateSalary(double basicPay){
        return basicPay;
    }
    double calculateSalary(double basicPay, double bonus){
        return basicPay + bonus;
    }
    double calculateSalary(double basicPay, double bonus, double overtime){
        return basicPay + bonus + overtime;
    }
};
int main(){
    SalaryCalculator s;
    cout << "basic pay: "<<s.calculateSalary(100)<<endl;
    cout << "basic pay+bonus: "<<s.calculateSalary(100,60)<<endl;
    cout << "basic pay+bonus+overtime: "<<s.calculateSalary(100,60,78)<<endl;
    return 0;
}