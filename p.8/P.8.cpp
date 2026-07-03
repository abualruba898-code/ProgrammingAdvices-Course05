#include<iostream>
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

void frequency(int number)
{
    int searchNumber, Reminder, counter = 0;
    cout << "\n Enter the number : ";
    cin >> searchNumber;

    while (number > 0)
    {
        Reminder = number % 10;
        number /= 10;

        if (Reminder == searchNumber)
        {
            counter++;
        }
        
    }
    cout << "\nDigit " << searchNumber << " frequency is " << counter << " times.";
}

int main()
{

    frequency(ReadPositiveNumber("Enter a positive number : "));

}