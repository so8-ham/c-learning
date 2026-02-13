#include<iostream>
using namespace std;
int main(){
    int n,i,curr,pre=1,last=0;
    cout<<"enter a number";
    cin>>n;
    cout<<last;
    for(i=0;i<=n;i++){
          curr=pre+last;
          last=pre;
          pre=curr;
          cout<<curr;
    }
    return 0;
}