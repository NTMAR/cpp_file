#include<iostream>
#include<conio.h>
using namespace std;
class add
{
  public:
  int a,b;
};
class son:public add
{
  public:
  void putdata();
  void action();
};
void son::putdata()
{
  cout<<"Enter 1st number."<<endl;
  cin>>a;
  cout<<"Enter 2nd number."<<endl;
  cin>>b;
}
void son::action()
{
  a=a+b;
  cout<<"Sum ="<<a;
}
int main()
{
  son obj;
  obj.putdata();
  obj.action();
  getch();
}