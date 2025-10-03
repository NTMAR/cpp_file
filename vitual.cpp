#include<iostream>
#include<conio.h> 
using namespace std;
class base{
    public:
    void display(){
        cout<<"base display"<<endl;
    }
    virtual void show(){
        cout<<"base show."<<endl;
    }
};
class derived:public base {
    public:
    void show ()
    {
        cout<<"derived show."<<endl;
    }
};
int main(){

    base * p;
    base objb;
    derived objd;

    p=& objb;
    p->display();
    p->show();

     p=&objd;
     p->show();

     return 0;
}