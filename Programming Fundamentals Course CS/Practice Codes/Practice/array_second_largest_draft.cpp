#include<iostream>
using namespace std;

int main()
{
	int large,sec_large,small,sec_small;
	int array[11]={11,42,34,14,15,76,87,18,39,50,12};

	large=small=array[2];
	sec_small=sec_large=1000;
	
	for(int i=0;i<11;i++)
	{
		if(array[i]>large)
		{
			sec_large=large;
			large=array[i];
		}
		if(array[i]<small)
		{
			sec_small=small;//34
			small=array[i];//11
		}
		else if (array[i] < sec_small && array[i] != small)
		 {
            sec_small = array[i]; 
        }
	}
	
	cout<<sec_large<<" "<<large<<endl;
	cout<<sec_small<<" "<<small<<endl;

	
}