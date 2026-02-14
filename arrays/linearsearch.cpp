#include<iostream>
using namespace std;

bool search(int arr[], int size, int key){
    for(int i=0;i<size;i++)
    if(arr[i]==key){
        return 1;
    }
    return 0;
}
int main(){
    int arr[10]={2,3,4,5,6,7,-9,-5,10,-7};
    int key;
    cin>>key;
    bool found =search(arr,10,key);
    if (found){
        cout<<"the element is present in the array";
    }
    else{
        cout<<"the element is not present in the array";
    }
    return 0;
}