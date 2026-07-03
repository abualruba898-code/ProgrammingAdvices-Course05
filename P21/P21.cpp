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

void printKyes(int number)
{
    for (int i = 1; i <= number; i++)
    {
        cout << "Kye[" << i << "] : " << ReturnKey(i) << endl;
    }
}
int main()
{
    srand((unsigned)time(NULL));

    printKyes(ReadPositiveNumber("Enter a number : "));
}