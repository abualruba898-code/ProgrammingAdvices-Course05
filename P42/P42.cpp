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

void FillArrayWithRandomNumber(int arr[100], int number)
{
    for (int counter = 0; counter < number; counter++)
    {
        arr[counter] = RandomNumber(1, 100);
    }
}

void AddToArray(int number, int arr[100], int counter)
{
    arr[counter] = number;
}

bool IsOdd(int number)
{    
    
    if (number % 2 == 0)
        return 0;
    
    return 1;
}

int ReturnOddArray(int arr1[100], int length)
{
    int counter = 0;
    for (int i = 0; i < length; i++)
    {
        if (IsOdd(arr1[i]))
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

    //cout << "nice.";
    int number = ReadPositiveNumber("Enter a number : ");
    int arr1[100], arr2[100], counter;

    FillArrayWithRandomNumber(arr1, number);

    counter = ReturnOddArray(arr1, number);

    cout << "Array 1 Elements: ";
    printElements(arr1, number);

    cout << "Odd number count is: " << counter << endl;
    
}