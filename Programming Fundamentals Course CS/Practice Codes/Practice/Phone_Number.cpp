#include<iostream>
#include<string>


using namespace std;



int main()

{
	char arr[11];
	
	
	for(int i=0;i<11; i++)  // here in the loop we can't use the condition arr[i]!='\0' because 
	                       //compiler inserts the null character automatically at the end of the 
					      //string when you have input the string by user or by itself in the program
					     //so we have to insert the character a until the end of the array.
	{
		arr[i]='a';
	}
	cout<<"\n\n\n\n";
	
	

	
	
	
	
	
        cout<<"\n\n\n\n\n";
once:
	cout<<"Enter Your Phone_Number\n\n\n              ";
    cin.getline(arr,11);
    
   
    
    
    
    for(int i=0; i<11; i++)    // here we know we had insert the character "a" at the index of 0-10
                              //  So We Don't use the condition arr[i]!='\0'.
    { 
    
    
       if(arr[i]=='a')
      {
	    cout<<"error......\n\n\n";
        
        goto once;

   
      }

     }
     
     
     
     

   cout<<"Your Phone_Number is\n\n\n";
	
 for(int i=0; arr[i]; i++) //arr[i] here automatically checks for the null character........
    {                     // here this condition is equivalent to arr[i]---> arr[i]!='\0'....
	
	        	cout<<arr[i];
	
	
	}    




	
	
	
	
	cout<<"\n\n\n\n";
	

}
