#include<iostream>

using namespace std;

//void fun(int,int);



void fun(int n,int m,int **arr_1)
{
	
	
	for(int i=0; i<n; i++)
	{
		for(int j=0; j<m; j++)
		{
			cout<<"Enter val\n";
		cin>>arr_1[i][j];
		}
		
	}
	
	cout<<"\n\n\n";
	
	
		
	for(int i=0; i<n; i++)
	{
	for(int j=0; j<m; j++)
	{
			cout<<*(*(arr_1+i)+j)<<"   ";
	
	}
	cout<<"\n";
	}
	
	
	
}

int main()
{
	
	int num_1,num_2;
	cout<<"Enter num_1    ";
	cin>>num_1;
	
	cout<<"Enter num_2    ";
	cin>>num_2;
	
	
	int **arr_1=new int*[num_1];
	for(int i=0; i<num_1; i++)
	{
		arr_1[i]=new int[num_2];
	}
	
	
	
	fun(num_1,num_2,arr_1);
	
	
	
	for(int i=0; i<num_1; i++)
	{
		delete[] arr_1[i];
	}
	delete[] arr_1;
	return 0;
}


