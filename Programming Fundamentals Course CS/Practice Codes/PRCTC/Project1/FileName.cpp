#include<iostream>
using namespace std;

int main()
{

	int x,sum=0;
	cout << "  Enter a value        ";
	cin >> x;
	cout << "\n\n\n";

	int temp=x;
	int div=1;
	//while (x)
	//{
	//	temp = x % 10;
	//	
	//	x /= 10;

	//	cout << temp << " ";
	//}


	while (temp>=10)
	{
		temp =temp/ 10;
		div = div * 10;    // as the no. of digits user enter, it also become the same no. of digits (to enter 6 digits, div= 100000)
	}

	while (x!=0) // (div>=1) this is also correct
	{
		temp = x / div;

		if (temp == 0)
			cout << "Zero ";
		if (temp == 1)
			cout << "One ";
		if (temp == 2)
			cout << "Two ";
		if (temp == 3)
			cout << "Three ";
		if (temp == 4)
			cout << "Four ";
		if (temp == 5)
			cout << "Five ";
		if (temp == 6)
			cout << "Six ";
		if (temp == 7)
			cout << "Seven ";
		if (temp == 8)
			cout << "Eight ";
		if (temp == 9)
			cout << "Nine ";

		sum += temp;
		
		x %=div ;
		div /= 10;
	}


	cout << "\n\n\n";
	cout << "SUM = " << sum;

	return 0;
}




