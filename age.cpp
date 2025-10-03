#include <iostream>
#include <conio.h>
using namespace std;
class age
{
    int a;
public:
    void takeage();
    void action();
};
void age:: takeage(){
    cout << "Enter your age=" << endl;
        cin >> a;
}
void age::action(){
     if (a >= 18)
            cout << "You are Eligible for voting." << endl;
        else
            cout << "You are not Eligible for voting" << endl;
}
int main()
{
    age obj;
    obj.takeage();
    obj.action();
    return 0;
}
