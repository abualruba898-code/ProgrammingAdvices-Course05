#include <iostream>
#include <string>
using namespace std;

string readName(string name)
{  
    if (name.length() > 0)
        return name;
    else
        return 0;
}

string EncryptionTheName(string name)
{
    string EncryptionName = "";
    char newChar;
    int length = name.length();

    for (int i = 0; i < length ; i++)
    {
        newChar = name.at(i) + 2;
        EncryptionName = EncryptionName + newChar;
    }
    return EncryptionName;
}

string DecryptionTheName(string Name)
{
    string name = EncryptionTheName(Name);
    string DecryptionName = "";
    char newChar;
    int length = name.length();

    for (int i = 0; i < length; i++)
    {
        newChar = name.at(i) - 2;
        DecryptionName = DecryptionName + newChar;
    }

    return DecryptionName;
}

void PrintTheResults(string Name)
{
    string name = readName(Name);
    string EncryptionName = EncryptionTheName(name);
    string DecryptionName = DecryptionTheName(name);
    cout << "Name before Encryption : " << name << endl;
    cout << "Name after Encryption : " << EncryptionName << endl;
    cout << "Name after Decryption : " << DecryptionName << endl;
}

int main()
{
    string name;
    cout << "Enter the name : ";
    cin >> name;

    PrintTheResults(name);
}
