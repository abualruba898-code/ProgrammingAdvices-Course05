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

int SearchingForElement(int arr[100], int number, int choice)
{
    for (int i = 0; i < number; i++)
    {
        if (arr[i] == choice)       
             return i + 1;
    }
    return 0;
}

void printArray(int arr[100], int number)
{
    for (int i = 0; i < number; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n\n";
}

int main()
{
    srand((unsigned)time(NULL));

    int number = ReadPositiveNumber("Enter a positive number: ");
    int arr[100], choice, position;

    FillArrayWithRandomNumber(arr, number);

    cout << "Array Elements: ";
    printArray(arr, number);

    choice = ReadPositiveNumber("\n\nEnter the number you're searching on: ");
    position = SearchingForElement(arr, number, choice) - 1;
    cout << "The number you looking for is: " << choice << endl;
    if (SearchingForElement(arr, number, choice))
    {
        cout << "The number found at position: " << position << endl;
        cout << "The number found, Its order: " << position + 1 << endl;
    }
    else
        cout << "The number is not found :(" << endl;
}