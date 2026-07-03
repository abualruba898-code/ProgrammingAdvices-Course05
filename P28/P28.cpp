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


int ReturnArray(int number, int arr[100])
{

    for (int counter = 0; counter < number; counter++)
    {
        arr[counter] = RandomNumber(1, 100);
    }
    return arr[100];

}

void FillArrayWithRandomNumber(int arr[100], int number)
{
    arr[100] = ReturnArray(number, arr);
}

void copyArray(int arr1[100], int arr2[100], int number)
{
    for (int counter = 0; counter < number; counter++)
    {
        arr2[counter] = arr1[counter];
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
    int arr1[100], arr2[100];

    FillArrayWithRandomNumber(arr1, number);

    copyArray(arr1, arr2, number);

    cout << "Array 1 Elements: ";
    printElements(arr1, number);

    cout << "Array 2 Elements: ";
    printElements(arr2, number);
}