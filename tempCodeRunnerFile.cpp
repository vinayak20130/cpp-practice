#include<iostream>
using namespace std;
char Printarray(char arr[], int size){
    for (int i = 0; i < size; i++)
    {
        cout<<arr[i];
    }
    
     }
int main(){   
    int size =4; 
    cout<<"enter the guessed word"<<endl;
    char guessed[4];
    for (int i = 0; i < size; i++)
    {
        cin>>guessed[i];
    }
     char word[4]={'v','i','n','i'};
    /*for inputting elements in array
    for (int i = 0; i < size; i++)
    {
        cin>>word[i];
    }*/
    cout<<"secret word is"<<Printarray(word,4)<<" "<<endl;
   
    cout<<"guessed word is"<<Printarray(guessed,4)<<" "<<endl;
    if (word[1]==guessed[1])
    {
        cout<<"y";
    }
    
    
}