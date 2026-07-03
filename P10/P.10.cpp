#include<iostream>
#include<cmath>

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

int length(int number)
{
    int Reminder, counter = 0;
    while (number > 0)
    {
        Reminder = number % 10;
        number /= 10;
        counter++;
    }
    return counter;
}

int ReturnTheReminder(int number)
{
    int Reminder;
    while (number > 0)
    {
        Reminder = number % 10;
        number /= 10;
    }
    return Reminder;
}

void printNumber(int number)
{
    while (number > 0)
    {
        int Reminder = ReturnTheReminder(number);
        int multi = pow(10, length(number) - 1);

        cout << Reminder << endl;
        number = number - (multi * Reminder);
    }
}

int main()
{
    printNumber(ReadPositiveNumber("Enter a positive number : "));

    return 0;
}