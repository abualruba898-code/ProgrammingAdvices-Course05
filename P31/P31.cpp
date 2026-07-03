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

int RandomNumber(int From, int To)
{
    int random = rand() % (To - From + 1) + From;
    return random;
}

void FillArrayWithNumbersFrom1ToN(int arr[100], int number)
{
    for (int i = 0; i < number; i++)
    {
        arr[i] = i + 1;
    }
}
void printArray(int arr[100], int number)
{
    for (int i = 0; i < number; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n\n";
}

void swap(int& A, int& B)
{
    int temp;

    temp = A;
    A = B;
    B = temp;
}

void ShuffleTheArray(int arr[100], int number)
{    
    for (int i = 0; i < number; i++)
    {
        int index1 = RandomNumber(1, number) - 1;
        int index2 = RandomNumber(1, number) - 1;
        swap(arr[index1], arr[index2]);
    }    
}

int main()
{
    srand((unsigned)time(NULL));

    //cout << "hi";
    int number = ReadPositiveNumber("Enter a posisitve number : ");
    int arr[100];

    FillArrayWithNumbersFrom1ToN(arr, number);

    cout << "The elements before shuffle : ";
    printArray(arr, number);

    ShuffleTheArray(arr, number);

    cout << "The elements after shuffle : ";
    printArray(arr, number);
}