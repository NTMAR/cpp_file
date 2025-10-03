#include<iostream>
#include<conio.h>
using namespace std;
class add
{
   int a,b;
   public:
  void putdata();
  void action();
};
class son:public add
{
  public:
  son()
    {
     cout<<"\t\t\tThis is Addation Program"<<endl;
    }
};
void add::putdata()
{
  cout<<"Enter 1st number."<<endl;
  cin>>a;
  cout<<"Enter 2nd number."<<endl;
  cin>>b;
}
void add::action()
{
  a=a+b;
  cout<<"Sum="<<a;
}
int main()
{
  son obj;
  obj.putdata();
  obj.action();
  getch();
}