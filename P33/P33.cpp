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

string ReturnKey(int number)
{
    string kye = "";
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            kye = kye + RandomNumber(65, 90);
        }
        if (i < 3)
            kye += '-';
    }
    
    return kye;
}

void ArrayWithKeys(string arr[100], int number)
{
    for (int i = 0; i < number; i++)
    {
        arr[i] = ReturnKey(number);
        cout << "Key[" << i << "] : " << arr[i] << endl << endl;
    }
}

int main()
{
    srand((unsigned)time(NULL));
    string arr[100];

    ArrayWithKeys(arr,ReadPositiveNumber("Enter a number : "));
}