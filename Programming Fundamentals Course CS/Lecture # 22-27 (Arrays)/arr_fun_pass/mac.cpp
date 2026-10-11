#include <iostream>
#include<string>
using namespace std;
int main()



{
int arr[] = { 1, 2, 3, 4, 5};
string str="Hello World";
char ch[]="Hi I am Rohaan";




/*cout<<"size of array "<<sizeof(arr)<<"\t\t\thello  "<<sizeof(arr[0])<<"\t\t\t"<<sizeof(arr[2])<<"\n\n";
cout<<"The number of elements is "<<sizeof(arr)/sizeof(arr[0]);

int A[2][3]= {{1,2,3},{4,5,6}};
int *p1, (*p2)[3];
int B[3]= {7,9,0};
cout<< &B;
p1=B;
p2=A;
cout<<"\n\n\n";
cout<<**A<<"\t\t\t"<<*p1<<"\t\t"<<**p2<<"\t\t\t"<<p2[0][0]<<"\n\n\n";
cout<<p1[0]<<"\t\t\t"<<B<<"\t\t\t"<<*B<<"\n\n";

*/




int count=0;

for(int i=0; i<str.size(); i++)
{
count++;	
}


cout<<count<<"\n\n";


int count1=0;


for(int i=0;i<5; i++) 
{
	cout<<arr[i]<<"  ";
	count1++;
}

cout<<"\n\n"<<count1<<"\n\n\n";


int count2=0,count3=0;


for(int i=0;ch[i]; i++) //ch[i]!='\0' ====   ch[i]
{
	cout<<ch[i];
	count2++;
		if(ch[i]==' '||ch[i]==32)
	{
		count2--;
	}
	
}
cout<<"\n\n"<<count2<<"\n\n\n";








for(int i=0;str[i]; i++) //ch[i]!='\0' ====   ch[i]
{
	cout<<str[i];
	count3++;
	

	
}
cout<<"\n\n"<<count3<<"\n\n\n";

return 0;
}
