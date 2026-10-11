#include <iostream>
#define n 10
using namespace std;
void Input_Matrix(int Matrix[n][n],int &mat_size)
{
	int user_inp_size;
	cout << "Enter size of Matrix >> ";
    cin >> user_inp_size;
    mat_size = user_inp_size;
	cout << "\n\n=============================\n";
    cout << "  INPUT "<<mat_size*mat_size <<" VALUES INTO MATRIX\n";
    cout << "=============================\n\n";	
	for (int i = 0; i < mat_size; ++i) 
	{
		for (int j = 0; j < mat_size; ++j) 
		{	
			cout << "Enter value for Matrix[" << i+1 <<", "<<j+1<<"]  >> ";
           	cin >> Matrix[i][j];
		}
	}
}
