#include<iostream>
using namespace std;
void reverse(int arr[],int n){
    int start = 0;
    int end =n-1;
    while(start<=end){
        swap(arr[start],arr[end]);
        start++;
        end--;

    }

}
void printarray(int arr[],int n){
    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    
}
int main(){
    int arr[6]={1,2,3,5,6,9};
    int brr[5]={5,8,3,12,1};

    reverse(arr,6);
    reverse(brr,5);

    printarray(arr,6);
    cout<<endl;
    printarray(brr,5);

}