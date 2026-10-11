#include<iostream>
using namespace std;

int main()
{
	
	cout<<"                 =========================================================== \n";
    cout<<"                 =========================================================== \n";
	cout<<"                           Program To Find The Greatest Number \n \n"<<endl;
	
	int a,b,c,GRT ;
	
	cout<<"Enter The 1st Number"<<endl;
	cin>>a;    
	
	cout<<"Enter The 2nd Number"<<endl;
	cin>>b;    
	
	cout<<"Enter The 3rd Number"<<endl;
	cin>>c;     
	
	cout<<"\n \n";
	GRT=a;
	
	if(b>GRT && b>c)
	GRT=b;
    if(c>GRT && c>b)
	GRT=c;

	
	cout<<"The Greatest Number is = "<<GRT<<endl;
	
	cout<<"\n";

	system("pause");
}
