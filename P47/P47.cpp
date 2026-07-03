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

float MyRound(float number)
{
    int newNumber;
    float digits;
    
    number = MyABS(number);
    newNumber = number;
    digits = number - newNumber;
    if (digits < 0.5)
    {
        number = number - digits;
        return number ;
    }

    else
    {
        digits = 1 - digits;
        number = number + digits;
        return number ;
    }
    
    
}

float ReturnMyRound(float number)
{
    if (number < 0)
        return MyRound(number) * -1;
    else
        return MyRound(number);
}

int main()
{

    float number = AskUserForNumber("Enter a number: ");
    cout << "My round result: " << ReturnMyRound(number) << endl;
    cout << "c++ round result: " << round(number) << endl;
}