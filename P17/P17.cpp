#include <iostream>
#include <string>
using namespace std;

string readThePassword(string message)
{
    string password;

    cout << message;
    cin >> password;
    if (password.length() == 3)
        return password;
    else
        return 0;
}

void guessThePassword()
{
    int counter = 0;
    string word = "";
    string password = readThePassword("Enter The password here : ");

    for (char i = 65; i < 91; i++)
    {
        for (char j = 65; j < 91; j++)
        {
            for (char k = 65; k < 91; k++)
            {
                word = word + i;
                word = word + j;
                word = word + k;
                cout << word << endl;
                counter++;
                if (password == word)
                {
                    cout << "Password is : " << word << endl;
                    cout << "Found after " << counter << " times." << endl;
                    break;
                }
                word = "";
            }     
            if (password == word)
                break;
        }
        if (password == word)
            break;
    }
}

int main()
{
    guessThePassword();
}
