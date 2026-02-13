#include<iostream>
using namespace std;

int main(){
    int n,i;
    cout<<"enter a number";
    cin>>n;
    
    if(n<2){
        cout<<"not a prime number";
        return 0;
    }
    else{
        for(i=2;i<=n-1;i++){
            if(n%i==0){
                cout<<"not a prime number";
                return 0;
            }
        }
        cout<<"prime";
    }
 return 0;
}