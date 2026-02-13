#include<iostream>
using namespace std;
int main(){
    int n,i,sum=0,sqr;
    cout<<"enter a number";
    cin>>n;
    for(i=0;i<=n;i++){
   sqr=i*i;
   sum+=sqr;
    }
    cout<<"sum of square of n natural number is="<<sqr;
    return 0;
}