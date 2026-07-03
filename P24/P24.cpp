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

int ReturnMaxElement(int arr[100],int number)
{
    int max = arr[0];
    arr[100] = ReturnArray(number,arr);

    for (int i = 0; i < number; i++)
    {
        if (arr[i] > max)
            max = arr[i];
    }
    return max;
}

void printElements(int arr[100])
{
    int number = ReadPositiveNumber("Enter a number : ");
    arr[100] = ReturnArray(number, arr);
    int max = ReturnMaxElement(arr, number);

    cout << "Array Elements: ";
    for (int i = 0; i < number; i++)
        cout << arr[i] << " ";

    cout << "\nMax Element is : " << max;
}

int main()
{
    //cout << "hi";
    srand((unsigned)time(NULL));
    int arr[100];

    printElements(arr);
}