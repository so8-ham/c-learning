#include<iostream>
using namespace std;

int diagonalsum(int arr[][3],int row,int col){

   int first=0,second=0;

   for(int i=0;i<row;i++){

    first+=arr[i][i];

   }
  for(int i=0;i<row;i++){

    for(int j=col;j>=0;j--){

        second+=arr[i][j];

    }
  }

  cout<<first<<" "<<second<<" ";

}
int main(){
    
    int arr[3][3]={1,2,3,4,5,6,7,8,9};

    diagonalsum(arr,3,3);
}