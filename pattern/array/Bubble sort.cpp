#include<iostream>
using namespace std;
int main(){
    int j,i,a[1000],n;
    cout<<"enter a number";
    cin>>n;
    for(i=0;i<n;i++){
        cin>>a[i];
    }
    for(i=n-2;i>=0;i--){
        for(j=1;j<=i;j++){
            if(a[j]>a[j++]){
                swap(a[j],a[j++]);
            }
        }
    }
    for(j=0;j<n;j++){
        cout<<a[j]<<" ";
    }

    return 0;
}