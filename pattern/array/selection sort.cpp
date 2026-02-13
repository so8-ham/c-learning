#include<iostream>
using namespace std;
int main(){
    int i,j,index;
    int arr[6]={10,8,2,3,1,4};
    for(i=0;i<5;i++){
        index=i;
        for(j=i+1;j<6;j++){
            if(arr[j]<arr[index]){
                index=j;
            }
        }
        swap(arr[index],arr[i]);
    }
    for(i=0;i<6;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}