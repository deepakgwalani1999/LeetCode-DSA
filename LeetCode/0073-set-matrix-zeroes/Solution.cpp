class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
    // int count=1;
    // unordered_map<int,pair<int,int>> mp;
    // for(int i=0;i<matrix.size();i++){
    //     for(int j=0;j<matrix[0].size();j++){
    //         if(matrix[i][j]==0){
    //         mp[count].first=i;
    //         mp[count].second=j;
    //         count++;
    //         }
    //     }
    // }
    // for(auto item:mp){
    //     for(int i=0;i<matrix.size();i++){
    //         matrix[i][item.second.second]=0;
            
    //     }
    //     for(int j=0;j<matrix[0].size();j++){
    //         matrix[item.second.first][j]=0;
    //     }
        
    // }

    //BETTER APPROACH
    vector<int> row(matrix.size(),0);
        vector<int> col(matrix[0].size(),0);
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                if(matrix[i][j]==0){
                    row[i]=1;
                    col[j]=1;
                }
            }
    
}

for(int i=0;i<matrix.size();i++){
    for(int j=0;j<matrix[0].size();j++){
        if(row[i]==1 ||col[j]==1){
            matrix[i][j]=0;
        }
    }
}

        
    }
};