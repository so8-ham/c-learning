#include<iostream>
using namespace std;
int main(){
    int n,rem,mul=1,ans=0;
    cout<<"enter a number";
    cin>>n;
    while(n>0){
        rem=n%10;
        n/=10;
        ans=rem*mul+ans;
        mul*=2;
    }
    cout<<"your decimal number is="<<ans;
    return 0;
}