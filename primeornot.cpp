#include<iostream>
using namespace std;
int main (){

    int n;
    int count = 0;

    cout<<"enter a number";
    cin>>n;

    for(int i=1; i<=1; i++){
        if(n%i==0){
            count ++;
        }
    }

    if(count == 2){
        cout<<"prime number";
    }
    else{
        cout<<"not a prime ";
    }

}