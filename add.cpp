#include<iostream>
#include<conio.h>
using namespace std;
class A
{
    int a,b;
    public:
    void add()
    {
        cout<<"Enter two no."<<endl;
        cin>>a>>b;
    }
    void display()
    {   
        cout<<"Entered number."<<endl;
        cout<<a<<endl<<b;
    }
};

int main()
{
   A obj;
   obj.add();
   obj.display();
   getch();
   return 0;
}