#include<iostream>
using namespace std;
char lowertoupper(char ch){
   ch=ch-32;
   return ch;
}

int main(){
    char ch;
    cout<<"enter a charecter";
    cin>>ch;
    cout<<lowertoupper(ch)<<endl;
    return 0;
}