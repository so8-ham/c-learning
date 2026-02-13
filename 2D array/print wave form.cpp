#include<iostream>
using namespace std;
void wave(arr[][4],int row,int col){
    for(int j=0;j<col;j++){
        if(j%2==0){
            for(int i=0;i<row;i++){
                cout<<arr[i][j]<<" ";
            }
        }
        else{
            for(int i=row-1;i>=0;i--){
                cout<<arr[i][j]<<" ";
            }
        }
    }
}
int main(){
    int arr[4][4]={3,7,9,17,6,8,3,8,4,11,2,5,2,5,1,9};
    wave(arr,4,4);
    return 0;
}