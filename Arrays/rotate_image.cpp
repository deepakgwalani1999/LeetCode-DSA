#include<iostream>
#include<vector>
using namespace std;

vector<vector<int>>rotateImage(vector<vector<int>> mat){
    int  n=mat.size();
    int m=mat[0].size();
    vector<vector<int>> res(n,vector<int>(m,0));
   int p1=0;
   int target=n-1;
   
  while(p1<n){
   for(int i=0;i<m;i++){
   
  res[i][target]=mat[p1][i];
   }
   p1++;
   target--;
  }


   
return res;

}

int main(){
vector<vector<int>> mat={
    {1,2,3,4},
    {5,6,7,8},
    {9,10,11,12},
    {13,14,15,16},
};
vector<vector<int>>ans=rotateImage(mat);
for(auto item:ans){
    for(auto element:item){
        cout<<element<<" ";
    }
    cout<<endl;
}
    return 0;
}