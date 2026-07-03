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

int ReverseNumber(int number)
{
    int Reminder = 0, ReversedNumber = 0;

    while (number > 0)
    {
        Reminder = number % 10;
        number /= 10;
        ReversedNumber = ReversedNumber * 10 + Reminder;
    }

    return ReversedNumber;
}

void printResults(int number)
{
    int ReversedNumber = ReverseNumber(number);

    if (number == ReversedNumber)
        cout << "YES.. it is a palindrome number" << endl;
    else
        cout << "NO.. it is NOT a palindrome number" << endl;
}
int main()
{
    printResults(ReadPositiveNumber("Enter a posisitve number : "));
}
