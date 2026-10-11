#include<iostream>
using namespace std;
int main()
{

int whole;

cout<<"Enter the whole Number"<<endl;
cin>>whole;


if(whole>=0 && (whole%2==0 || whole%2==1) )


{
	
	
	int odd=whole+2;
int even=whole+1;
if(whole%2!=0)

{

       cout<<"The upper nearest odd number to"<<whole<<" is"<<odd;
	
}


if(whole%2==0)

{
	
	       cout<<"The upper nearest odd number to"<<whole<<" is"<<even;

	
}
	
}

else

cout<<" Whole Number Is Not Entered. Program Terminated"<<endl;

}
