#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<vector<int>>rotateImageOptimized(vector<vector<int>>&mat){
    int n=mat.size();
    int m=mat[0].size();
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<m;j++){
            swap(mat[i][j],mat[j][i]);
        }
    }
      for(auto &item:mat){
        reverse(item.begin(),item.end());
    }
    
    return mat;
}

int main(){
    vector<vector<int>> mat={
        {1,2,3,4},
        {5,6,7,8},
        {9,10,11,12},
        {13,14,15,16},
    };
    vector<vector<int>>ans=rotateImageOptimized(mat);
    for(vector<int> item:ans){
        for(int element:item){
            cout<<element<<" ";
        }
        cout<<endl;


    }
  

return 0;
}
