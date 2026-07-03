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

void AddToArray(int number, int arr[100], int counter)
{
    arr[counter] = number;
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
    int choice, counter = 0;
    int arr[100];
    do
    {
        int number_ = ReadPositiveNumber("Enter a number: ");
        AddToArray(number_, arr, counter);
        counter++;
        menu:
        cout << "Do you want to add more numbers ? \n1)YES.\n2)NO." << endl;
        cout << "Choice: ";
        cin >> choice;
        if (choice == 1)
        {        
            
            int number = ReadPositiveNumber("Enter a number: ");
            AddToArray(number, arr, counter);
            counter++;
            goto menu;
        }

        else if (choice == 2)
        {
            cout << "Array length: " << counter << endl;
            printArray(arr, counter);
            break;
        }

        else
        {
            cout << "\nEnter a valid choice.\n";
            goto menu;
        }
    }while (true);
}