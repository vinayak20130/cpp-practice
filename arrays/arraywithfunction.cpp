#include<iostream>
using namespace std;
//HOLD
void Printarray(int arr[], int size){
    cout<<"printing the array"<<endl;
    for (int i = 0; i < size; i++)
    {
        cout<<arr[i]<<" ";

    }
     cout<<"printing is done"<<endl;

}
int main(){
    //declare
    int number[15];
    //accessing and array
    cout<<"value at 0 index "<< number[0]<<endl;
    //initialising and arrays
    int second[3]={5,7,11};
    int third[15]={2,7};

    int thirdsize=sizeof(third)/sizeof(int);
    cout<<"size of third is "<<thirdsize<<endl;
    int n=15;
    //Printarray(third,15);
    int fourth[10]={0};
    n=10;
    //Printarray(fourth,10);
    int fifth[10]={1};
    n=10;
    //Printarray(fifth,10);
    int fifthsize=sizeof(fifth)/sizeof(int);
    cout<<"size of fifth is "<<fifthsize<<endl;
    char ch[5]= {'a','b','c','r','p'};
    cout<<ch[3]<<endl;
     cout<<"printing the array"<<endl;
    for (int i = 0; i < 5; i++)
    {
        cout<<ch[i]<<" ";
    }
     cout<<"printing is done"<<endl;

    
    return 0;
}