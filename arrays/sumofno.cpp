#include<iostream>
using namespace std;
int sum(int arr[],int size){
    int sumi=0;
    for (int i = 0; i < size; i++)
    {  
       sumi= sumi+arr[i]; 
       
    }
    return sumi;
}
int main(){
    int size;
    cin>>size;
    int arr[100];
    for (int i = 0; i < size; i++)
    {
       cin>>arr[i];
    }
     cout<<"sum of no is "<<sum(arr,size)<<endl;
    return 0;
}
