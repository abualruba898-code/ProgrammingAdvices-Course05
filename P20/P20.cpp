#include <iostream>
using namespace std;

enum enTypes {small_letter = 1, capital_letter = 2, special_char = 3, digit = 4};

char RandomNumber(enTypes Type)
{
	int From, To, Random;
	if (Type == enTypes::small_letter)
	{
		From = 97;
		To = 122;
		Random = rand() % (To - From + 1) + From;
	}

	else if (Type == enTypes::capital_letter)
	{
		From = 65;
		To = 90;
		Random = rand() % (To - From + 1) + From;
	}

	else if (Type == enTypes::special_char)
	{
		From = 33;
		To = 47;
		Random = rand() % (To - From + 1) + From;
	}

	else if (Type == enTypes::digit)
	{
		From = 48;
		To = 57;
		Random = rand() % (To - From + 1) + From;
	}
	return Random;
}

int main()
{
	srand((unsigned)time(NULL));

	int chance;
	while (true)
	{
		cout << "\n\n----------------------MENU----------------------\n\n";
		cout << "1. Print small letter.\n";
		cout << "2. Print capital letter.\n";
		cout << "3. Print special character.\n";
		cout << "4. Print a digit.\n";
		cout << "5. Exit.\n\n";

		cout << "Enter a number: ";
		cin >> chance;

		if (chance == 1)
			cout << RandomNumber(enTypes::small_letter) << endl;
		else if (chance == 2)
			cout << RandomNumber(enTypes::capital_letter) << endl;
		else if (chance == 3)
			cout << RandomNumber(enTypes::special_char) << endl;
		else if (chance == 4)
			cout << RandomNumber(enTypes::digit) << endl;
		else if (chance == 5)
			break;
		else
			cout << "\nEnter a valid choice.\n";	
	}

	
}