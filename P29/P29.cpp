#include <iostream>
#include <cmath>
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

bool IsNonPrime(int number)
{
    int halfNumber = round(number / 2);
    for (int i = 2; i <= halfNumber; i++)
    {
        if (number % i == 0)
            return 1;
    }

    return 0;
}
void PrintPrimeNumber(int arr2[100],int number)
{
    for (int i = 0; i < number; i++)
    {
        if (IsNonPrime(arr2[i]))
        {

        }
        else
            cout << arr2[i] << " ";
    }
}

int main()
{
    srand((unsigned)time(NULL));

    //cout << "nice..";
    int number = ReadPositiveNumber("Enter a number : ");
    int arr1[100], arr2[100];

    FillArrayWithRandomNumber(arr1, number);

    copyArray(arr1, arr2, number);

    cout << "Array 1 Elements: ";
    printElements(arr1, number);

    cout << "Array 2 Elements: ";
    printElements(arr2, number);

    cout << "the prime numbers in array 2 is: ";
    PrintPrimeNumber(arr2, number);

}