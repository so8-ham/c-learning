#include<iostream>
#include<cmath>
using namespace std;
int count(int n){
    int c=0,rem;
    while(n!=0){
   rem=n%10;
   c++;
   n/=10;
   
    }
    return c;
}
bool Armstrong(int n,int digit){
    int num=n,ans=0,rem;
    while(n){
rem=num%10;
num/=10;
ans=ans+pow(rem,digit);
    }
    if(ans==num)
    return 1;
    else
    return 0;
}

int main(){
    int n;
    cout<<"enter a number";
    cin>>n;
   int digit= count(n);
   cout<<Armstrong(n,digit);
    return 0;
}