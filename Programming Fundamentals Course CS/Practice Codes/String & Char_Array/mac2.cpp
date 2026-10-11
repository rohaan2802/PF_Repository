#include<iostream>
using namespace std;

int main()

{
	
	
	cout<<"         String is itself an Array\n\n\n\n";
	
	
	
	string str;
    int count=1,temp=0,mac=0,mac1;
int space;
	
	
	
	
	
	cout<<"Enter a string         ";
	getline(cin,str);
	cout<<"\n\n\n\n";
	
	cout<<str<<"\n\n\n";
	
//	if (str[2]=='2')
//	cout<<"mac";

for(int i=0; str[i]!='\0'; i++)
{
	if(str[i]==32 || str[i]==' ')
	count++;
	
	
	if(str[i]=='a')
	temp++;
	
	mac++;    // start counting characters from 0th index untill the null character isn't found.....
}
space=count-1;
mac1=mac-space;

cout<<"The Total No. of words are "<<count<<"\n\n\n";
cout<<"The Total No. of times the word 'a' repeats = "<<temp<<"\n\n\n";
cout<<"The Total No. of characters are "<<mac1<<"\n\n\n";



}
