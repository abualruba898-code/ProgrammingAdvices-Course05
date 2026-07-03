#include <iostream>
using namespace std;

int ReadPositiveNumber(string message)
{
    int number;

    cout << message;
    cin >> number;
    cout << endl;
    if (number > 0)
        return number;
    else
        return 0;
}

char RandomNumber(int From, int To)
{
    char random = rand() % (To - From + 1) + From;

    return random;
}

void FillArrayWithRandomNumber(int arr[100], int length)
{
    for (int counter = 0; counter < length; counter++)
    {
        arr[counter] = RandomNumber(-100, 100);
    }
}

bool IsPositive(int number)
{

    if (number >= 0)
        return 1;

    return 0;
}

int ReturnPositive(int arr[100], int length)
{
    int counter = 0;
    for (int i = 0; i < length; i++)
    {
        if (!IsPositive(arr[i]))
        {
            counter++;
        }
    }
    return counter;
}

void printElements(int arr[100], int number)
{
    for (int i = 0; i < number; i++)
        cout << arr[i] << " ";

    cout << endl << endl;
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100], counter, ArraySize = ReadPositiveNumber("Enter a number: ");

    FillArrayWithRandomNumber(arr, ArraySize);

    counter = ReturnPositive(arr, ArraySize);

    cout << "Array Elements: ";
    printElements(arr, ArraySize);

    cout << "The nigative number count is: " << counter;
}