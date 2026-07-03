#include<iostream>
using namespace std;

int positiveNumber(int number)
{
	if (number >= 0)
		return number;
}

int Info()
{
	int number;

	cout << "\n\nPlease enter a positive number.\n\n" << endl;
	cout << "Enter 0 to exit." << endl;
	cout << "Enter a number : ";
	cin >> number;

	return number;
}

void checkPerfectNumber(int number)
{
	int sum = 0 ,newNumber = round(number / 2);
	for (int counter = newNumber; counter >= 1; counter--)
	{
		if (number % counter == 0)
		{
			sum = sum + counter;
		}
	}
	if (sum == number)
		cout << number <<" is a perfect number.";
	else
	{
		cout << number << " is not a perfect number.";
	}
}

int main()
{
	menu:

		int number = Info();
		while (true)
		{
			if (number != 0)
			{
				checkPerfectNumber(positiveNumber(number));
				goto menu;
			}
			else
				break;
		}
	
	return 0;
}