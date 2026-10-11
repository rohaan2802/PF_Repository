#include <iostream>
using namespace std;
int main()
{
	double length, width, answer;
	cout << "Enter length and width of a rectangle\n";
	cin >> length >> width;
	answer = 2*(length * width);
	cout << "Perimeter of rectangle is   " << answer << endl;
	return 0;	
}

