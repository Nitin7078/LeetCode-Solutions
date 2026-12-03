class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        vector<vector<int>>ans;
        for(int i = 0 ; i < matrix[0].size() ; i++){
            vector<int>l;
            for(int j =  matrix.size()-1 ; j>=0 ; j--){
                l.push_back(matrix[j][i]);
            }
            ans.push_back(l);
        }
        
        for(int i = 0 ; i < matrix.size() ; i++){
            for(int j = 0 ; j < matrix[0].size() ; j++){
                matrix[i][j]=ans[i][j];
            }
        }
    }
};