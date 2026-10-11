#include<iostream>
using namespace std;

int main()
{
	
char A[20];
int count=1,count1=0,temp; // by default uninitialize variable that are only declared is equal to zero .....

//	char* A=new char;
//string *A=new string;

for(int i=0;i<20; i++)        
	{
		A[i]='a';
		//cout<<A[i]<<endl;
	}
	
	cout<<"\n\n\n\n";
	

	cout<<"Enter a string             ";
	cin.getline(A,20);
	
	cout<<"\n\n\n\n";
	
	for(int i=0; A[i];i++)
	{
		if(A[i]==32)
		count++;
		
	
	}
	
for(int i=0; i<20; i++)
{
		 if(A[i]=='a')
		count1++;
		
}
	
	temp=20-count1-1;
	
		//cin>>A;
//	getline(cin,*A);
	cout<<"\n\n\n\n";
	cout<<"The total words are "<<count<<"\n\n\n";
		cout<<"The total characters are "<<temp<<"\n\n\n";

	
//	cout<<*A;
	
	cout<<"\n\n\n";
	
	
	
	
	
	return 0;
}
