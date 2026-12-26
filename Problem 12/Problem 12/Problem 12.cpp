#include <iostream>
using namespace std;
struct strNumbers
{
    int Num1;
    int Num2;
};

strNumbers ReadNumbers()
{
    strNumbers Numbers;
    cout << "Enter Number 1 : \n";
	cin >> Numbers.Num1;
	cout << "Enter Number 2 : \n";
	cin >> Numbers.Num2;
    return Numbers;
}

int MaxNumbers(strNumbers Numbers)
{
	if (Numbers.Num1 > Numbers.Num2)
	{
		return Numbers.Num1;
	}
	else
	{
		return Numbers.Num2;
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
