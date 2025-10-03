#include<iostream>
#include<conio.h>
using namespace std;
class mull
{
    private:
    int a;
    public:
    void takedata();
    void perform();
    void display();
};
void mull ::takedata()
{
    cout<<"Enter a number.";
    cin>>a;
}
void mull::perform()
{
    a=a*a;
}
void mull::display()
{
    cout<<"Square is "<<a;
}
int main()
{
    mull obj;
    obj.takedata();
    obj.perform();
    obj.display();
    return 0;
}