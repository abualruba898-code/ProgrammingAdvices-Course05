#include <iostream>
#include <cmath>
using namespace std;

float AskUserForNumber(string message)
{
    float number;

    cout << message;
    cin >> number;
    cout << endl;

    return number;
}

float MyABS(float number)
{
    if (number < 0)
    {
        number = number * -1;
    }
    else
        return number;
}

float MyFloor(float number)
{
    int newNumber;
    float digits;

    number = MyABS(number);
    newNumber = number;
    digits = number - newNumber;
    
    return number - digits;
}

float ReturnMyFloor(float number)
{
    if (number < 0)
        return MyFloor(number) * -1 - 1;
    else
        return MyFloor(number);
}

int main()
{

    float number = AskUserForNumber("Enter a number: ");
    cout << "My Floor result: " << ReturnMyFloor(number) << endl;
    cout << "c++ Floor result: " << floor(number) << endl;
}