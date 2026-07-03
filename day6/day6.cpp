#include <iostream>
#include <string>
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

void printSumOfDigits(int number)
{
    int Reminder,sum = 0;
    while (number > 0)
    {
        Reminder = number % 10;
        number /= 10;
        sum += Reminder;
    }
    cout << "\n\nThe sum of digits is: " << sum;
}
int main()
{
    printSumOfDigits(ReadPositiveNumber("\nEnter a positive number : "));
}