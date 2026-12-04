class Solution {
public:
    vector<vector<int>> restoreMatrix(vector<int>& rowSum, vector<int>& colSum) {
       int n = colSum.size();
       int n2 = rowSum.size();
        // int  ans[n][n];
        vector<vector<int>>ans(n2,vector<int>(n));
        for(int i = 0 ; i < n2 ; i++){
            for(int j = 0; j < n ; j++){
                int x ;
                ans[i][j] = x = min(rowSum[i],colSum[j]);
                rowSum[i]-=x;
                colSum[j]-=x;
            }
        }
        return ans;
    }
};