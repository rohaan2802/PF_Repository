#include<iostream>
using namespace std;
double array_min_max_sort(double[],int,double,double);
int main()
{

double avg,min,max;
int size;
cout<<"Enter size of the array"<<endl;
cin>>size;

double array[size];
cout<<"Enter "<< size << " Elements"<<endl;
for(int i=0; i< size; i++)

{
	
	cin>>array[i];
	
}
	
	max=array_min_max_sort(array,size,avg,min);
	
	cout<<"Minimum Number in the array=  "<<min<<endl;
		cout<<"Maximum Number in the array=  "<<max<<endl;
	cout<<"Average Value in the array=  "<<avg<<endl;

cout<<"The sorted number is \n";

for(int i=0; i<size; i++)
{
	
	cout<<array[i]<<" ";
	
}



	return 0;


}


double array_min_max_sort(double arr[],int size,double avg, double min)       // Function
{
	double mini,max,sum=0,avg1,swap;
	
	
	for(int j=0; j<size; j++)                     // Maximum
	{
		if(arr[j]>arr[j+1])
		max=arr[j];
	}
//return max;

for(int k=0; k<size; k++)                       // Minimum
	{
		if(arr[k]<arr[k+1])
		mini=arr[k];
	}
//return mini;


for(int m=0; m<size; m++)                     // Average
	{
		sum=sum+arr[m];
		
	}
avg1=sum/size;
//return avg1;


for(int m=0; m<size; m++)                     // Swapping

{
for(int t=0; t<size-1; t++)

{
	if(arr[m]<arr[m+1])
{
	swap=arr[m];
	arr[m+1]=swap;
	swap=arr[m+1];
	
}
}

cout<<"=====================\n";
for(int m=0; m<size; m++)                     // Swapping

{

	cout<<arr[m]<<endl;
}
}
return swap;

}
