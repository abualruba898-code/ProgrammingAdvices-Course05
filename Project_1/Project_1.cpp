#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

int RandomNumber(int From, int To)
{
    int random = rand() % (To - From + 1) + From;

    return random;
}

int AskUserForNumber(string message)
{
    int number;

    cout << message;
    cin >> number;
    cout << endl;

    return number;
}

void FillArrayWithItems(string arr[3])
{

    arr[0] = "Rock";
    arr[1] = "Paper";
    arr[2] = "Scissors";

}

int ComputerChoice(string arr[3])
{
    
    return RandomNumber(0, 2);
    
}

string WhoIsTheWinner(string arr[3], short UserChoice, short Computer_Choice)
{

    string Winner;
    if (UserChoice == Computer_Choice)
        return "[No Winner]";
    else if (UserChoice == 0 && Computer_Choice == 1)
        return "[Computer Win]";
    else if (UserChoice == 0 && Computer_Choice == 2)
        return "[User Win]";
    else if (UserChoice == 1 && Computer_Choice == 0)
        return "[User Win]";
    else if (UserChoice == 1 && Computer_Choice == 2)
        return "[Computer Win]";

}

string ChangeToLowerCase(string word)
{
    char Char;
    string NewWord = "";
    for (int i = 0; i < word.length(); i++)
    {
        Char = word.at(i);
        if (Char >= 65 && Char <= 90)
        {
            Char += 32;
            NewWord = NewWord + Char;
        }
        else
            NewWord = NewWord + Char;
    }

    return NewWord;
}

bool KeepPlaying(string message)
{
    string YesOrNo;
    cout << message;
    cin >> YesOrNo;
    
    YesOrNo = ChangeToLowerCase(YesOrNo);

    if (YesOrNo == "yes")
        return true;
    else
        return false;
}

void ChangeTheScreen(string arr[3], short UserChoice, short Computer_Choice)
{
    string winner = WhoIsTheWinner(arr, UserChoice, Computer_Choice);
    if (winner == "[No Winner]")
        system("color 6F");
    else if (winner == "[User Win]")
        system("color 2F");
    else if (winner == "[Computer Win]")
        system("color 4F");

}

void PrintResult(short round, string arr[3], short UserChoice, short Computer_Choice, string Winner)
{

    cout << "\n_______________Round[" << round << "]_______________\n";
    cout << "Player1 choice: " << arr[UserChoice] << "\n";
    cout << "Computer choice: " << arr[Computer_Choice] << "\n";
    cout << "Round Winner: " << Winner;
    cout << "\n______________________________________\n\n";
    ChangeTheScreen(arr, UserChoice, Computer_Choice);

}

void ClearTheScreen()
{
    system("cls");
    system("color 0F");
}

void TableShowsResults(short Round, short PlayerWin, short ComputerWin, short Draw, string FinalWinner)
{

    cout << "\n\n";
    cout << "\t\t\t-----------------------------------------------------\n\n";
    cout << "\t\t\t                  ++Game Over++                      \n\n";
    cout << "\t\t\t-----------------------------------------------------\n\n";
    cout << "\t\t\t------------------ [Game Results]--------------------\n\n";
    cout << "\t\t\tGame Rounds\t " << ": " << Round << endl;
    cout << "\t\t\tPlayer1 win times: " << PlayerWin << endl;
    cout << "\t\t\tCoputer win times: " << ComputerWin << endl;
    cout << "\t\t\tDraw times\t " << ": " << Draw << endl;
    cout << "\t\t\tFinal winner\t " << ": [" << FinalWinner <<  "]" << endl;
    cout << "\t\t\t-----------------------------------------------------\n\n";

}

string FinalWinner(short ComputerWin, short UserWin, short Draw)
{
    if (ComputerWin > UserWin)
        return "Computer Win";
    else if (ComputerWin < UserWin)
        return "Player1 Win";
    else if (ComputerWin == UserWin)
        return "No Winners";
}

void Loop(string arr[3])
{
    short UserChoice, Computer_Choice, Rounds;
    short UserWintimes = 0, ComputerWinTimes = 0, DrawTimes = 0;
    string Winner;
    bool keepPlaying = true;
    while (keepPlaying)
    {
        ClearTheScreen();
        Rounds = AskUserForNumber("Enter a number between 1 - 10: ");
        for (short i = 1; i <= Rounds; i++)
        {           
            cout << "\n Round[" << i << "] begins: \n\n";
            UserChoice = AskUserForNumber("Your choice: [1]:Rock, [2]:Paper, [3]:Scissors ? ");
            Computer_Choice = ComputerChoice(arr);
            Winner = WhoIsTheWinner(arr, UserChoice - 1 , Computer_Choice);

            if (Winner == "[User Win]")
                UserWintimes++;
            else if (Winner == "[Computer Win]")
                ComputerWinTimes++;
            else if (Winner == "[No Winner]")
                DrawTimes++;

            PrintResult(i, arr, UserChoice - 1, Computer_Choice, Winner);
        }
        TableShowsResults(Rounds, UserWintimes, ComputerWinTimes, DrawTimes,
            FinalWinner(ComputerWinTimes, UserWintimes, DrawTimes));
        keepPlaying = KeepPlaying("Do you want to keep play? Y/N : ");
    }
}

int main()
{
    srand((unsigned)time(NULL));

    string arr[3];
    
    FillArrayWithItems(arr);

    Loop(arr);
}