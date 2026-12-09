class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        //BRUTE FORCE APPROACH
//         int  n=matrix.size();
//     int m=matrix[0].size();
//     vector<vector<int>> res(n,vector<int>(m,0));
//    int p1=0;
//    int target=n-1;
   
//   while(p1<n){
//    for(int i=0;i<m;i++){
   
//   res[i][target]=matrix[p1][i];
//    }
//    p1++;
//    target--;
//   }


//    for(int i=0;i<n;i++){
//     for(int j=0;j<m;j++){
//         matrix[i][j]=res[i][j];
//     }
  // }
  //=======OPTIMIZED APPROACH====
  int n=matrix.size();
    int m=matrix[0].size();
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<m;j++){
            swap(matrix[i][j],matrix[j][i]);
        }
    }
      for(auto &item:matrix){
        reverse(item.begin(),item.end());
    }
    
    
    
    }
    
};