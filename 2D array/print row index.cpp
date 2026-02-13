#include<iostream>
using namespace std;

void printrowmax(int arr1[][4],int row,int col){
     
    int index=-1,sum=INT32_MIN;

    for(int i=0;i<row;i++){

        int total=0;

        for(int j=0;j<col;j++){

            total+=arr1[i][j];

            if(total>sum){

                sum=total;
                index=i;
            }
        }
    }

    cout<<index<<endl;
    
}
int main(){

    int arr1[3][4]={1,2,3,4,5,6,7,8,9,10,11,12};

    printrowmax(arr1,3,4);

}