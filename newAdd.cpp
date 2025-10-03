#include<iostream>
using namespace std;
 class add
   {
     int a,b;
     public:
     void getdata();
     void action();
   };
   void add::getdata()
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
  add obj;
  obj.getdata();
  obj.action();
  return 0;
}