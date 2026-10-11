#include<iostream>

using namespace std;

int main()

{
	
	cout<<"Hello World";
     
	cout<<"\n\n\n";
	cout<<endl;
	
	int n;
	
	cout<<"Enter n    ";
	cin>>n;
	cout<<"\n\n\n";
	int arr[n];
	
	for(int i=0; i<n; i++)
	{
		cout<<"Enter val "<<i<<"  ";
		cin>>arr[i];
		cout<<"\n";
		
	}
	
	cout<<"\n\n\n\n";
	cout<<"Before Swapping\n\n\n";
	
		for(int i=0; i<n; i++)
	{
		
		cout<<"\t\t"<<arr[i];
		
		
	}
	
	cout<<"\n\n\n\n";
	
	for(int i=0; i<n; i++)
	{
		
		for(int j=i+1; j<n; j++)
		{
			if(arr[i]<arr[j])
			
		{
				int temp=arr[i];
			arr[i]=arr[j];
			arr[j]=temp;
		}
		}
	}
	
	cout<<"\n\n\n";
	cout<<"After Swapping\n\n\n";
	
	
		for(int i=0; i<n; i++)
	{
		
		cout<<"\t\t"<<arr[i];
		
		
	}
	
	
	int mac;
	cout<<"\n\n\n";
	cout<<"Greatest Number\n\n\n";
	

		
		for(int i=0; i<n; i++)
		{
			if(arr[i]>arr[i+1])
			
		{
				mac=arr[i];
			arr[i]=arr[i+1];
			arr[i+1]=mac;
		}
		}
	
	
	cout<<"Num = "<<mac<<"\n\n\n";
	
	
}
