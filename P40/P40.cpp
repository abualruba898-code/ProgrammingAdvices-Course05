#include <iostream>
using namespace std;

void AddToArray(int number, int arr[10], int counter)
{
    arr[counter] = number;
}

int FindNumberInArray(int arr[10], int number, int length)
{
    for (int i = 0; i < length; i++)
    {
        if (arr[i] == number)
            return i;
    }
    return -1;
}

bool IsNumberFound(int arr[10], int number, int length)
{
    return FindNumberInArray(arr, number, length) != -1;
}

int DistinctNumbers(int arr[10], int arr1[10], int number)
{
    int index = 0;
    for (int i = 0; i < number; i++)
    {
        if (!IsNumberFound(arr1, arr[i], 10))
        {
            AddToArray(arr[i], arr1, index);
            index++;
        }        
    }
    return index;
}

void printElements(int arr[100], int length)
{
    for (int i = 0; i < length; i++)
        cout << arr[i] << " ";

    cout << endl << endl;
}

int main()
{
    int arr1[10], arr[10] = {10 ,10 ,10 ,50 ,50 ,70 ,70 ,70 ,70 ,90};
    int arrayLength;
    cout << "Array 1 Elements: ";
    printElements(arr, 10);

    arrayLength = DistinctNumbers(arr, arr1, 10);

    cout << "Array 2 Elements: ";
    printElements(arr1, arrayLength);

}