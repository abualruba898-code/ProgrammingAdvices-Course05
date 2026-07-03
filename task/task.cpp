#include <iostream>
using namespace std;

int main()
{
    float num1, num2, num3, avg, sum;

    cout << "Enter the first number: ";
    cin >> num1;

    cout << "\nEnter the second number: ";
    cin >> num2;

    cout << "\nEnter the third number: ";
    cin >> num3;

    sum = num1 + num2 + num3;
    avg = sum / 3;

    cout << "The average is: " << avg;

    return 0;
}