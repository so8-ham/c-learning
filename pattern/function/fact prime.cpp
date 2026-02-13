#include<iostream>
using namespace std;
int prime(int n){
    if(n<2)
    return 0;
    for( int i=2;i<n;i++){
        if(n%i==0)
        return 0;
    }
    return 1;
}

int fact(int n){
    int fact=1;
    for(int i=1;i<=n;i++){
         fact=fact*i;
    }
    return fact;
}
int main(){
    int a,b;
    cout<<"enter a number";
    cin>>a>>b;
    cout<<prime(a);
    cout<<fact(a);
    cout<<prime(a-b);
    return 0;
}