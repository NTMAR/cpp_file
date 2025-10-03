#include<iostream>
#include<conio.h>
using namespace std;
class grandfather{
    public:
    grandfather(){
        cout<<"I am Your Grandfather."<<endl;
    }
};
class parents
{
public:
    parents()
    {
        cout << "I am Your Father." << endl;
    }
};
class child:public grandfather,public parents
{
    public:
    void show(){
    cout<<"Yes I am Your Son.";
    }
};
int main()
{
    child obj;
    obj.show ();
    getch();
    return 0;
}