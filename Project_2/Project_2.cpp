#include <iostream>
using namespace std;

struct stLevels
{
    int HowManyQuestions = 1;
    int number1 = 1;
    int number2 = 1;
	int userAnswer = 1;
	int result = 1;
	char operation_type = '+';
};

enum EnLevels
{
    Easy = 1,
    Medium = 2,
    Hard = 3
};

enum EnOperationType
{
    Add = 1,
    Sub = 2,
    Mul = 3,
    Div = 4,
    Mix = 5
};

void FillArrayWithItems(string arr[3])
{
    arr[0] = "Easy";
    arr[1] = "Medium";
    arr[2] = "Hard";
}

void FillArrayWithOperationType(char arr[4])
{
    arr[0] = '+';
    arr[1] = '-';
    arr[2] = '*';
    arr[3] = '/';
}

void messageOnTheScreen(string message)
{
	cout << "\n" << message << "\n";
}

int RandomNumber(int From, int To)
{
    int random = rand() % (To - From + 1) + From;

    return random;
}

void WhatIsTheLevel(int choice, stLevels& level)
{
    
    if (choice == 1)
    {
        level.number1 = RandomNumber(1, 10);
        level.number2 = RandomNumber(1, 10);
    }
    else if (choice == 2)
    { 
        level.number1 = RandomNumber(10, 50);
        level.number2 = RandomNumber(10, 50);
    }
    else if (choice == 3)
    {
        level.number1 = RandomNumber(50, 100);
        level.number2 = RandomNumber(50, 100);
    }

}

void WhatIsOperationType(int choice)
{
    stLevels level;
    if (choice == EnOperationType::Add)
    {
		level.operation_type = '+';
    }
    else if (choice == EnOperationType::Sub)
    {
		level.operation_type = '-';
    }
    else if (choice == EnOperationType::Mul)
    {
		level.operation_type = '*';
    }
    else if (choice == EnOperationType::Div)
    {
		level.operation_type = '/';
    }
    else
        messageOnTheScreen("Invalid choice, please try again.");
}

int ReturnOperationType(int operation, int number1, int number2)
{
    if (operation == '+')
    {
        return number1+number2;
    }
    else if (operation == '-')
    {
        return number1-number2;
    }
    else if (operation == '*')
    {
        return number1*number2;
    }
    else if (operation == '/')
    { 
        return number1/number2;        
	}
    
}

void isItRight(int rightAnswer)
{
	stLevels level;
    if (level.userAnswer == rightAnswer)
    {
        messageOnTheScreen("Correct answer!");
    }
    else
    {
        messageOnTheScreen("Wrong answer, Right answer is : ");
		cout << rightAnswer << endl;
	}
}

void printQuestion(int number1, int number2, char operation)
{
	stLevels level;
    cout << endl;
    cout << number1 << endl;
	cout << number2 << " " << operation << endl;
	cout << "------------------\n";
    cin >> level.userAnswer;

}

void MakeAQuestion(int operation)
{
	stLevels level;
    WhatIsOperationType(operation);

    level.result = ReturnOperationType(level.operation_type, level.number1, level.number2);

    printQuestion(level.number1, level.number2, level.operation_type);
}

void makeAQuiz(int operation, int rightAnswer)
{
    stLevels level;
    for (int i = 0; i < level.HowManyQuestions; i++)
    {
        MakeAQuestion(operation);

        isItRight(rightAnswer);
    }
}

void Screen()
{
    stLevels level;
	int choice, operation;
    char wannaPlay = 'y';
    while (wannaPlay == 'y')
    {
        messageOnTheScreen("Enter how many questions you want to answer ");
        cin >> level.HowManyQuestions;

        for (int i = 0; i < level.HowManyQuestions; i++)
        {
            messageOnTheScreen("Enter Questions level: [1]: Easy, [2]: Medium, [3]: Hard, [4]: Mixed ?");
            cin >> choice;
            WhatIsTheLevel(choice,level);
            messageOnTheScreen("Enter operation type: [1]:Add, [2]:Sub, [3]:Mul, [4]:Div, [5]: Mix ?");
            cin >> operation;
            makeAQuiz(operation, level.result); 
        }
        messageOnTheScreen("Do you want to continue? (y,n)");
        cin >> wannaPlay;
    }
}

int main()
{  
   srand((unsigned)time(NULL));

   
   Screen();
}