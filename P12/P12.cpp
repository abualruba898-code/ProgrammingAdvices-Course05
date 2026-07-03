#include <iostream>
using namespace std;

int ReadPositiveNumber(string message)
{
    int number;
    cout << message;
    cout << endl;

    cin >> number;
    if (number >= 0)
        return number;
    else
        return 0;
}

void printNumbers(short number)
{
    short copyNumber = number;
    for (int i = 0; i <= number; i++)
    {
        for (int j = 0; j < copyNumber; j++)
        {
            cout << copyNumber;
        }
        cout << endl;
        copyNumber--;
    }
}
int main()
{
    printNumbers(ReadPositiveNumber("Enter a poisitive number : "));
}

