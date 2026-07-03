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

void printDigits(int number)
{
    int Reminder;

    cout << "Reverse is: ";
    while (number > 0)
    {
        Reminder = number % 10;
        number /= 10;
        cout << Reminder;
    }
}

int main()
{
    printDigits(ReadPositiveNumber("Enter a positive number : "));
}

