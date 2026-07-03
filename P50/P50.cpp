#include <iostream>
#include <cmath>
using namespace std;

int AskUserForNumber(string message)
{
    int number;

    cout << message;
    cin >> number;
    cout << endl;

    return number;
}

int Mysqrt(int number)
{
    int halfNumber = round(number / 2);
    for (int i = 1; i <= halfNumber; i++)
    {
        if (number % i == 0)
            number = number / i;
    }
    return number;
}

int main()
{
    int number = AskUserForNumber("Enter a number: ");
    cout << "My sqrt result: " << Mysqrt(number) << endl;
    cout << "c++ sqrt result: " << sqrt(number) << endl;
}