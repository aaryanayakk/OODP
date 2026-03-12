#include<iostream>
using namespace std;
class Book
{
    private:
    int bookId;
    float price;
    string author;
    string title;
    public:
    void inputDetails();
    void showDetails();
};
    void Book::inputDetails()
    {
        cout<<"Enter name of author:";
        cin>>author;
        cout<<"Enter name of book:";
        cin>>title;
        cout<<"Enter book Id:";
        cin>>bookId;
    }
    void Book::showDetails()
    {
        cout<<"Name of book:"<<title<<endl;
        cout<<"Book id:"<<bookId<<endl;
        cout<<"Name of author:"<<author<<endl;
    }
    int main()
    {
        Book b[3];
        for(int i=0;i<3;i++)
        {
            b[i].inputDetails();
        }
        for(int i=0;i<3;i++)
        {
            b[i].showDetails();
        }
        return 0;

    }