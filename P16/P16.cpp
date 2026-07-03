#include <iostream>
using namespace std;

void printAllFrom_AAAToZZZ()
{
    for (char i = 65; i < 91; i++)
    {
        for (char j = 65; j < 91; j++)
        {
            for (char k = 65; k < 91; k++)
                cout << i << j << k << endl;
        }
    }
}

int main()
{
    printAllFrom_AAAToZZZ();
}
