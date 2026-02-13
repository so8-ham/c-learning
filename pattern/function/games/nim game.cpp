#include<iostream>
using namespace std;
bool nim(int n){
    if(n%4==0)
    return 0;
    else
    return 1;
}
int main(){
    int a;
    cout<<"enter number=";
    cin>>a;
    cout<<nim(a);
    
    return 0;
}