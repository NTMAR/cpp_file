#include <iostream>
#include<conio.h>
using namespace std;
class bottle
{
public:
    bottle()
    {
        cout << "i am bottle"<<endl;
    }
};
class hai : public bottle
{
public:
    hai()
    {
        cout << "yes you are bottle"<<endl;
    }
};
class popal
{
public:
    popal()
    {
        cout << "yes you are popal"<<endl;
    }
};
class topal : public hai, public popal
{
public:
    topal()
    {
        cout << "hai";
    }
};
int main()
{
    topal obj;
    return 0;
    getch();
}