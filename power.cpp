#include<iostream>
using namespace std;
int main(){
    int num=1,n,pow,i;
    cout<<"enter a number";
    cin>>n;
    cout<<"enter your power";
    cin>>pow;
    for(i=1;i<pow;i++){
        num=num*n;
    }
    cout<<"power of a number is="<<num;
    return 0;
}