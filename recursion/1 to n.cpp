#include<iostream>
using namespace std;
void print(int x,int y){
    if(x==y){
        cout<<x;
        return;
    }
}
int main(){
    int num,n;
    cout<<"Enter the base number";
    cin>>num;
    cout<<"enter the extream position";
    cin>>n;
    cout<<num<<endl;
    print(num+1,n);
}