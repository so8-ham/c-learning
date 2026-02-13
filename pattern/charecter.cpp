#include<iostream>
using namespace std;
int main(){
    int i,j,n;
    char ch='A';
    cout<<"enter the number";
    cin>>n;
    for(i=1;i<=n;i++){
        //space print...
        for(j=1;j<=n-i;j++){
            cout<<" ";
        }
        //char print...
        for(ch='A';ch<='A'+(i-1);ch++){
            cout<<ch<<" ";
        }
        cout<<endl;
    }
    return 0;
}