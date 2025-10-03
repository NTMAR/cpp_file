#include<iostream>
#include<conio.h>
using namespace std;
class parent
{
    public:
    parent(){
        cout<<"I am your Daddy."<<endl;
    }
};
class child :public parent
{ 
     public:
    child()
    {
        cout<<"I am Your Father."<<endl;
    }
};
class superChild:public child
{
    public:
    superChild()
    {
       cout<<"Yes Papa.";
    }
};
int main()
{
    superChild obj;
    getch();
    return 0;
}
