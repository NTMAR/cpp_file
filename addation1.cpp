#include<iostream>
#include<conio.h>
using namespace std;
class add
   {
    int a,b,c;
    public:
    void takeData();
    void perform();
    void show();
   };
   /*return type and class name and two colon function and define it
    You also define function inside the class*/
    void add :: takeData()
    {
        cout<<"Enter two number.";
        cin>>a>>b;
    }
    void add::perform()
    {
        c=a+b;
        
    }
    void add::show()
    {
        cout<<"sum is "<<c;
    }

    int main()
    {
    
        add  obj;
        obj.takeData();
        obj.perform();
        obj.show();
        
        return 0;
        
    }