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

float ReturnAvgOfElements(int arr[100], int number)
{
    float avg, sum = 0;
    arr[100] = ReturnArray(number, arr);

    for (int i = 0; i < number; i++)
    {
        sum += arr[i];
    }
    avg = sum / number;

    return avg;
}

void printElements(int arr[100])
{
    int number = ReadPositiveNumber("Enter a number : ");
    arr[100] = ReturnArray(number, arr);
    float avg = ReturnAvgOfElements(arr, number);

    cout << "Array Elements: ";
    for (int i = 0; i < number; i++)
        cout << arr[i] << " ";

    cout << "\nAverage Of Elements is : " << avg;
}

int main()
{
    //cout << "hi";
    srand((unsigned)time(NULL));
    int arr[100];

    printElements(arr);
}