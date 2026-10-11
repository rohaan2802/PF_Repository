#include<iostream>
#include<iomanip>
#include<cstring>
#include<string>
#include<fstream>
#include<cmath>


using namespace std;


int main()

{



cout<<"\n\n\n\n\n";
int integer;
char ch;
float num;

do
{
cout<<"==============================================\n\n\n";
cout<<"          Enter a Number                  ";
cin>>num;

cout<<"\n\n\n";


integer=num;

if(integer-num==0)
cout<<"          You Entered The Integer Number\n\n\n";

else
{
cout<<"          You Entered The Floating Point Number\n\n\n";
}

 
 cout<<"     Do you want to test more     ...... Press Y for Yes Or N For No                     ";
cin>>ch;

}
while (ch=='y'||ch=='Y');


cout<<"\n\n\n\n";
cout<<"           Program Is Ended \n\n\n";

cout<<"\n\n\n\n\n";

system("pause");
return 0;



}