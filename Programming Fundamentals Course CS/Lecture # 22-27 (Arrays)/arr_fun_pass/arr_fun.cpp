#include<iostream>
using namespace std;



void arr(char arr[])
{
	
	
	
	
	for(int i=0; i<5; i++)
	{
		cout<<"Hello   "<<arr<<"        Bye\n\n";
	}
	
	
	cout<<"\n\n\n";
	
	
	for(int i=0; i<5; i++)
	{
		cout<<"Hello   "<<arr[i]<<"        Bye\n\n";
	}
	
	
}




int main()
{
	int arr_in[]={1,2,3,4,5};
	char array[]={'A','B','C','D','E'};
	
	
		int x=sizeof(array)/sizeof(array[0]);    // this also calculates the total elements in the array.....
	
	cout<<"\t\t\t\t size of arr =  "<<x<<"\n\n\n";
	
	
	
	cout<<array<<"\n\n";
	cout<<&array<<"\t\t\t"<<&array+1<<"\t\t\t"<<&array+2<<"\n\n";
	cout<<arr_in<<"\t\t\t"<<arr_in+1<<"\n\n\n";
		cout<<*arr_in<<"\n\n\n";

char str[]="Hello";
char *ptr=str+1;
cout<<str+1<<"\n\n";
cout<<str<<"\n\n";
cout<<ptr<<"\n\n\n";
	
	arr(array);
	
}
