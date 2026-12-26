#include <iostream>
using namespace std;
struct strNumbers
{
	int Num1;
	int Num2;
	int Num3;
};

strNumbers ReadNumbers()
{
	strNumbers Numbers;
	cout << "Enter Number 1 : \n";
	cin >> Numbers.Num1;
	cout << "Enter Number 2 : \n";
	cin >> Numbers.Num2;
	cout << "Enter Number 3 : \n";
	cin >> Numbers.Num3;
	return Numbers;
}

int MaxNumbers(strNumbers Numbers)
{
	if (Numbers.Num1 > Numbers.Num2)
	{
		if(Numbers.Num1 > Numbers.Num3)
			return Numbers.Num1;
		else 
			return Numbers.Num3;
	}
	else
	{
		if(Numbers.Num2 > Numbers.Num3)
			return Numbers.Num2;
		else
			return Numbers.Num3;
	}
	
}

void PrintMaxNumbers(int MaxNum)
{
	cout << "The Maximum Number is : " << MaxNum << endl;
}


int main()
{
	PrintMaxNumbers(MaxNumbers(ReadNumbers()));

	return 0;

}
