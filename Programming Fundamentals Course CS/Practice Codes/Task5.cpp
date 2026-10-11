#include <iostream>
using namespace std;
int main() 
{
char test_alphabet;
cout << "Enter an alphabet to check if it is a vowel: ";                     
cin >> test_alphabet;     // Taking Input character;

  if(test_alphabet == 'a' || test_alphabet=='e' || test_alphabet =='i' || test_alphabet=='o'|| test_alphabet== 'u' ||test_alphabet == 'A' || test_alphabet=='E' || test_alphabet =='I' || test_alphabet=='O'|| test_alphabet== 'U' ) 
   {
cout<<"alphabet entered is a vowel"<<endl;
   }
else
{
   cout << "alphabet is not a vowel"<<endl;
   return 0;
}
}

