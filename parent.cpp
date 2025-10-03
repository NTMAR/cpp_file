#include <iostream>
#include <conio.h>
using namespace std;
class husband
{
public:
    husband()
    {
        cout << "I am Your Father." << endl;
    }
};
class wife : public husband
{
public:
    wife()
    {
        cout << "I am Your Wife .";
    }
};
int main()
{
    wife obj;
    return 0;
}