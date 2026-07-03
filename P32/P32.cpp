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

void copyArray(int arr1[100], int arr2[100], int number)
{
    for (int counter = 0; counter < number; counter++)
    {
        arr2[counter] = arr1[counter];
    }
}

void reverseArray(int arr1[100], int arr2[100],int arr3[100], int number)
{
    
    copyArray(arr1, arr2, number);
    
    for (int i = 0; i < number; i++)
    {
        arr3[i] = arr2[number - 1 - i];
    }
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
    int arr1[100], arr2[100], arr3[100];

    FillArrayWithRandomNumber(arr1, number);

    reverseArray(arr1, arr2, arr3, number);

    cout << "Array Elements: ";
    printElements(arr1, number);

    cout << "Array Elements in reverse: ";
    printElements(arr3, number);
}