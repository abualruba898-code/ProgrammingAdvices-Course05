#include<iostream>
#include<cmath>
using namespace std;

int EnteringNumber()
{
	int n;
	cout << "Enter a number: ";
	cin >> n;
	cout << endl;
	return n;
}

void checkPrimeNumber()
{
	int n = EnteringNumber();

	for (int i = 1; i <= n; i++)
	{
		int a = sqrt(i);
		if (i % 2 == 0 || i % 3 == 0 || i % 5 == 0 || i % a == 0)
		{
			if (i == 1 || i == 2 || i == 3 || i == 5)
				{
				cout << i << " is a prime number." << endl;
			}
		}
		else
		{
			cout << i << " is a prime number." << endl;
		}
	}

}

int main()
{
	checkPrimeNumber();
	return 0;
}