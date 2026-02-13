#include<iostream>
using namespace std;
int main(){
    int n,i;
    cout<<"enter a number";
    cin>>n;
    for(i=n;i<=n*10;i+=n){
        cout<<i;
    }
    return 0;
}