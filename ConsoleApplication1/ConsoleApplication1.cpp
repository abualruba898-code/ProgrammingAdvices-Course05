#include<iostream>
using namespace std;

void header()
{
	for (int i = 1; i <= 10; i++)
	{
		cout << i << "\t";
	}
	cout << endl;
	
}
int operation(int a, int b)
{
	return a * b;
}
void leftSide()
{
	cout << endl;
	
	for (int i = 1; i <= 10; i++)
	{
		cout << i << "\t| ";
		for (int j = 1; j <= 10; j++)
		{
			cout << "\t" << operation(i, j);
		}
		cout << endl;
	}
}

void body()
{
	cout << "\t\t";
	header();
	for(int i = 1; i<= 90 ; i++)
	{
		cout << "_";
	}
	leftSide();
}
int main()
{
	body();
	return 0;
}