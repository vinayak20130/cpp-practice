#include<iostream>
using namespace std;
int getmin(int num[],int size){
    int mini = INT32_MAX;
    for (int i = 0; i < size; i++)
    {
        mini=min(mini,num[i]);
        //if (num[i]<min)
       // {
          // min=num[i];
       // }
        
    }
    return mini;
}
int getmax(int num[],int size){
    int maxi = INT32_MIN;
    for (int i = 0; i < size; i++)
    {
       maxi=max(maxi,num[i]);
    }
    return maxi;
}
int main(){
    int size=5;
   // cin>>size;
    int num[5]={1,3,4,6,8};
    //bad practice hai ye  int num[size] jab ki int num[10000] is a good practice
    //taking input
    /*for (int i = 0; i < size; i++)
    {
        cin>>num[i];
    }*/
    int maxi = getmax(num,size);
    int mini =getmin(num,size);
    if (size==maxi-mini+1)
    {
        cout<<"numbers are consecutive"<<endl;
    }
    else
    {
        cout<<"numbers are not consecutive"<<endl;
    }
    
    
    cout<<"max value is "<<getmax(num,size)<<endl;
    cout<<"min value is "<<getmin(num,size)<<endl;
    return 0;
}