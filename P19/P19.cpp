#include <iostream>
using namespace std;

int RandomNumber(int From, int To)
{
    int random = rand() % (To - From + 1) + From;

    return random;
}

int main()
{
    srand((signed)time(NULL));

    cout << RandomNumber(1, 1000) << endl;
    cout << RandomNumber(1, 1000) << endl;
    cout << RandomNumber(1, 1000) << endl;

}