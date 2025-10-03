#include<iostream>
#include<conio.h>
using namespace std;
class cubee
{
    int a;
    public:
    void getdata();
    void action();
    void display();
}A;
void cubee::getdata()
{
   cout<<"Enter a number.";
   cin>>a;
}
void cubee::action()
{
    a=a*a*a;
}
void cubee::display()
{
    cout<<"Cubee is "<<a;
}
int main()
{
    A.getdata();
    A.action();
    A.display();
    return 0;
}