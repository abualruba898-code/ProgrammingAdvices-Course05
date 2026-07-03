#include <iostream>
using namespace std;

int FindNumberInArray(int currentArray[10], int number, int length)
{
    for (int i = 0; i < length; i++)
    {
        if (currentArray[i] == number)
            return i;
    }
    return -1;
}

bool Palindrome(int currentArray[10], int length)
{
    int index, halfLength = round(length / 2);
    int counter = 0;

    for (int i = 0; i < length; i++)
    {
        index = FindNumberInArray(currentArray, currentArray[i], 6);
        if ((length - i - 1) == index)
        {
            counter++;
            if (counter == 3)
                return true;
        }
    }
    return false;
}

void printElements(int arr[100], int length)
{
    for (int i = 0; i < length; i++)
        cout << arr[i] << " ";

    cout << endl << endl;
}

int main()
{
    //cout << "Hi";
    int currentArray[10] = { 10, 20, 30, 30, 20, 10 };
    
    cout << "Array Elements: ";
    printElements(currentArray, 6);

    
    if (Palindrome(currentArray, 6))
        cout << "\n\nYes. Array is palindrome.\n\n";
    else
        cout << "\n\nNO. Array is NOT palindrome.\n\n";
}