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
int MyABS(int number)
{
    if (number < 0)
    {
        number = number * -1;
    }
    else
        return number;
}

int main()
{
    int number = AskUserForNumber("Enter a number: ");
    cout << "My abs result: " << MyABS(number) << endl;
    cout << "c++ abs result: " << abs(number) << endl;
}