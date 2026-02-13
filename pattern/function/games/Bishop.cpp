#include<iostream>
using namespace std;
int solution(int A,int B){
    int count=0;
    count+=min(8-A,8-B);
    count+=min(8-A,B-1);
    count+=min(A-1,B-1);
    count+=min(A-1,8-B);
    return count;
}
int main(){
    int A,B;
    cout<<"enter position of man=";
    cin>>A>>B;
    cout<<solution(A,B);
    return 0;
}