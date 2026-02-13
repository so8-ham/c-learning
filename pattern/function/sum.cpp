#include<iostream>
using namespace std;
int sum(int x,int y){//declear function
    int ans=x+y;//define function
    return ans;
}

int Mul(int x, int y){
    int ans=x*y;
    return ans;
}
void fun(){
    cout<<"Hello Coder Army";
}

int main(){
    int a,b;
    cin>>a>>b;
    //Function call
    cout<<sum(a,b);
    cout<<Mul(a,b);
    cout<<endl;
    fun();
    return 0;
}