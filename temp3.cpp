#include<iostream>
using namespace std;

int main(){
    int size=7;
   
    int num[7]={1,2,3,4,6};
   for (int i = 0; i < size; i++)
   {
    if (num[i]+1==num[i+1])
    {
        cout<<"cosecutive ";
    }
   }
   
    
    
    return 0;
}