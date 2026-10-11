#include <iostream>
using namespace std;
int main()



{
int arr[] = { 1, 2, 3, 4, 5};
cout<<"size of array "<<sizeof(arr)<<"\t\t\thello  "<<sizeof(arr[0])<<"\t\t\t"<<sizeof(arr[2])<<"\n\n";
cout<<"The number of elements is "<<sizeof(arr)/sizeof(arr[0]);
return 0;
}
