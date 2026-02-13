#include<iostream>
using namespace std;
int main(){
    int i=1,n;
    cout<<"enter your number";
    cin>>n;
    while(i<=n){
        if(n%i==0){
            cout<<i<<" ";
        }
        i++;
    }
    return 0;
}