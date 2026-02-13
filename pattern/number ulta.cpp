#include<iostream>
using namespace std;
int main(){
    int i,j,n;
    cout<<"enter a number";
    cin>>n;
    for(i=1;i<=n;i++){
        //space print
        for(j=1;j<=n-i;j++){
            cout<<"  ";
        }
        //number print
        for(j=1;j<=i;j++){
            cout<<"j ";
        }
        cout<<endl;
    }
    return 0;
}