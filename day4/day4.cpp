#include <iostream>
using namespace std;

int ReadPositiveNumber(string message)
{ 
	int number;
	cout << message << endl;
	cin >> number;

	if (number >= 0)
		return number;
	else
		return 0;
}

int isPerfectNumber(int number)
{
	int sum = 0, newNumber = round(number/2);
	for (int counter = newNumber; counter >= 1; counter--)
	{
		if (number % counter == 0)
			sum += counter;
	}
	if (sum == number)
		return number;
	else
		return 0;
}

int perfectNumbersFrom_1toN(int number)
{
	for (int counter = 1; counter <= number; counter++)
	{
		
		if (isPerfectNumber(counter))
		{
			int perfectNumber = isPerfectNumber(counter);
			cout << perfectNumber << " is perfect number.\n";
		}
	}

	return number;
}
int main()
{
	

	perfectNumbersFrom_1toN(ReadPositiveNumber("Please enter a positive number to give you perfect number.\n"));
	
	return 0;
}
