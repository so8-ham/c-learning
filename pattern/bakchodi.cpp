#include<iostream>
using namespace std;
int main(){
    int i,j,n;
    cout<<"enter a number";
    cin>>n;
    for(i=1;i<=n;i++){
        //star
        for(j=1;j<=i;j++){
            cout<<"* ";
        }
        //space
        for(j=1;j<=2*n-2*i;j++){
            cout<<" ";
        }
        //space
        for(j=1;j<=n-i;j++){
            cout<<"  ";
        }
        //star
        for(j=1;j<=i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }

    for(i=n-1;i>=1;i--){
        //star
        for(j=1;j<=i;j++){
            cout<<"* ";
        }
        //space
        for(j=1;j<=2*n-2*i;j++){
            cout<<" ";
        }
        //space
        for(j=1;j<=n-i;j++){
            cout<<"  ";
        }
        //star
        for(j=1;j<=i;j++){
            cout<<"* ";
        }
        cout<<endl;

    }  
    return 0;
}