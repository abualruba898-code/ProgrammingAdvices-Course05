#include <iostream>
#include <string>
using namespace std;

string ReadData(string message)
{
    string number;

    cout << message;
    cin >> number;

    return number;
}

void printData(string number)
{
    int length = number.length();
    cout << "\nthe length is: " << length << endl << endl;

    for (int i = length - 1 ; i >= 0 ; i--)
        cout << number.at(i) << endl;
}
int main()
{
    printData(ReadData("Enter a number: "));
}
