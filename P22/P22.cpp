#include <iostream>
using namespace std;

int ReadPositiveNumber(string message)
{
    int number;

    cout << message;
    cin >> number;

    if (number > 0)
        return number;
    else
        return 0;
}

int ReadElement(int counter)
{
    int number;
    cout << "Element [" << counter + 1 << "] : ";
    cin >> number;

    return number;
}

void CheckFrequencyInArray(int arr[100], int NumberOfArray)
{
    int number = ReadPositiveNumber("Enter the number you want to check: ");
    int adder = 0;
    for (int counter = 0; counter < NumberOfArray; counter++)
    {
        if (number == arr[counter])
            adder++;
    }
    cout << endl;
    cout << number << " is repeated " << adder << " times." << endl;
}

void PrepareTheArray()
{
    int arr[100];
    int number = ReadPositiveNumber("Enter a positive number : ");
    int Element, adder;
    for (int counter = 0; counter < number; counter++)
    {
        Element = ReadElement(counter);
        arr[counter] = Element;
    }
    CheckFrequencyInArray(arr, number);
       
    cout << "\nOriginal array : ";
    for (int counter = 0; counter < number; counter++)
        cout << arr[counter] << " ";
}

int main()
{
    PrepareTheArray();
}