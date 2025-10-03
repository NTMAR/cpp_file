#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
    for (int i = 0; i <= 3; i++)
    {
        for (int j = 1; j <= 17; j++)
        {
            if ((j >= 3 - i && j <= 6 + i) || (j >= 12 - i && j <= 15 + i))
                cout << "*";
            else
                cout << " ";
        }
        cout << endl;
    }
    for (int k = 1; k <= 10; k++)
    {
        for (int l = 1; l <= 17; l++)
        {
            if (l >= 1 + k && l <= 17 - k)
                cout << "*";
            else
                cout << " ";
        }
        cout << endl;
    }

    return 0;
}