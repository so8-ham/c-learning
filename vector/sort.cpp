#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    //sorting in STL...
//     vector<int>ans;
//   ans.push_back(5);
//    ans.push_back(31);
//     ans.push_back(0);
//      ans.push_back(78);
//       ans.push_back(400);

//       sort(ans.begin(),ans.end());
//      for(int i=0;i<ans.size();i++)
//      cout<<ans[i]<<endl;

//seaching in STL...

vector<int>a;
a.push_back(2);
a.push_back(45);
a.push_back(56);
a.push_back(100);
a.push_back(39);
a.push_back(100);
cout<<binary_search(a.begin(),a.end(),100);
cout<<find(a.begin(),a.end(),56)-a.begin()<<endl;
    }