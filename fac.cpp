#include<iostream>
#include<conio.h>
using namespace std;
class add
   {
     int n,s=1;
     public:
    
     void getData()
      {
        cout<<"Enter a number.";
        cin>>n;
        for (int i=1 ; i<=n;i++)
        {
            s=s*i;
        }
      }
     void showdata()
      {
        cout<<"Factorial  is "<<s;
      }
    };
    int main()
    {
        add  obj;
        obj.getData();
        obj.showdata();
        return 0;  
    }