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

void printNumbers(int number)
{
    
    for (int i = number; i >= 1; i--)
    {
        char asciiNumber = 64 + i;
        for (int j = i; j >= 1; j--)
        {
            cout << asciiNumber;
        }
        cout << endl;
        
    }
}

int main()
{
    printNumbers(ReadPositiveNumber("Enter a poisitive number : "));
}

