#include<iostream>
using namespace std;
int main(){
    int num,rem,mul=1,ans=0;
    cout<<"enter a number";
    cin>>num;
    while(num>0){
        rem=num%2;
        //remender
        num/=2;
        //quocennt
        ans+=rem*mul;
        //answer
        mul*=10;
        //update
    }
    cout<<ans<<endl; //output
    return 0;
}