#include<iostream>
#include<string>
using namespace std;

int main()

{
	char arr[11];
	
	
	for(int i=0;arr[i]!='\0'; i++)
	{
		arr[i]='a';
	}
	cout<<"\n\n\n\n";
	
	

	
	
	
	
	
        cout<<"\n\n\n\n\n";
once:
	cout<<"Enter Your Phone_Number\n\n\n              ";
    cin.getline(arr,11);
    
   
    
    
    
    for(int i=0; i<11; i++) 
    { 
    
    
       if(arr[i]=='a')
      {
	    cout<<"error......\n\n\n";
        
        goto once;

   
      }

     }
     
     
     
     

   cout<<"Your Phone_Number is\n\n\n";
	
 for(int i=0; arr[i]; i++) //arr[i] here automatically checks for the null character........
    {
	
	        	cout<<arr[i];
	
	
	}    




	
	
	
	
	cout<<"\n\n\n\n";
	

}
