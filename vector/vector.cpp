#include<iostream>
#include<vector>
using namespace std;
 int main(){
   // create vector,declear
    vector<int>v;
    vector<int>v1(5,1);
 // size and capacity
 cout<<"Size of vector:"<<v.size()<<endl;
 cout<<"capacity of vector"<<v.capacity()<<endl;
 
 v.push_back(2);
 v.push_back(3);
  v.push_back(13);
   v.push_back(9);
    v.push_back(1);
 cout<<"Size of vector:"<<v.size()<<endl;
  cout<<"capacity of vector"<<v.capacity()<<endl;
  //update value
  v[1]=5;
  cout<<v1.size()<<endl;
  cout<<v1.capacity()<<endl;

//  deleate value from vector..
  vector<int>vn;
  vn.push_back(2);
   vn.push_back(5);
    vn.push_back(8);
     vn.push_back(1);
      vn.push_back(6);
       vn.push_back(100);
       vn.pop_back(); 
        vn.erase(vn.begin()+1);
      //deletation and replace the value...
         vn.begin()+1,50;
         //clear the all value..
         vn.clear();
    
       cout<<"Size of vector:"<<vn.size()<<endl;
  cout<<"capacity of vector"<<vn.capacity()<<endl;
 }