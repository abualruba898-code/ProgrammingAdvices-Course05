#include <iostream>
using namespace std;

int ReadPositiveNumber(string message)
{
    int number;
    cout << message;

    cin >> number;
    if (number >= 0)
        return number;
    else
        return 0;
}

void printNumber(short number)
{
    
    for (short i = 1; i <= number; i++)
    {
        char asciiNumber = 64 + i;
        for (short j = 0; j < i; j++)
        {
            cout << asciiNumber;
        }
        cout << endl;
    }
}

int main()
{
    printNumber(ReadPositiveNumber("Enter a positive number : "));
}