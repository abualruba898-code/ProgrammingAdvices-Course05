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

int frequency(int number, int searchNumber)
{
    int Reminder, counter = 0;

    while (number > 0)
    {
        Reminder = number % 10;
        number /= 10;

        if (Reminder == searchNumber)
        {
            counter++;
        }
    }
    
    return counter;
}

void ReturnSearchNumbers(int number)
{
    for (int i = 0; i < 10; i++)
    {
        short Digit;
        int counter = frequency(number, i);
        if (counter > 0)
            cout << "Digit " << i << " frequency is " << counter << " times.\n";
    }
}

int main()
{
    ReturnSearchNumbers(ReadPositiveNumber("Enter a positive number : "));
}