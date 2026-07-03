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

float MyCeil(float number)
{
    int newNumber;
    float digits;

    number = MyABS(number);
    newNumber = number;
    digits = number - newNumber;

    return number - digits ;
}

float ReturnMyCeil(float number)
{
    if (number < 0)
        return MyCeil(number) * -1 ;
    else
        return MyCeil(number) + 1;
}

int main()
{

    float number = AskUserForNumber("Enter a number: ");
    cout << "My Floor result: " << ReturnMyCeil(number) << endl;
    cout << "c++ Floor result: " << ceil(number) << endl;
}