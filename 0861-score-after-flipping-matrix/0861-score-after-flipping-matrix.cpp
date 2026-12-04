class Solution {
public:
    int matrixScore(vector<vector<int>>& grid) {
        for(int i = 0; i < grid.size() ; i++){
            if(grid[i][0] == 0){
                // do operstion 
                for(int j = 0; j < grid[0].size(); j++){
                    grid[i][j] = 1 - grid[i][j];
                }
            }
        }
        for(int j = 0 ; j < grid[0].size() ; j++){
            int c = 0 ; 
            for(int i = 0 ; i < grid.size() ; i++){
                if(grid[i][j] == 0){
                    c++;
                }
            }
            if(c > grid.size()/2){
                for(int i = 0; i < grid.size(); i++){
                    grid[i][j] = 1 - grid[i][j];
                }
            }
        }
            int ans = 0; 
            int sum = 0; 
            for(int i = 0; i < grid.size() ; i++){
                int p = 0 ;
                for(int j =  grid[0].size() -1; j >=0 ; j--){
                    sum= sum + grid[i][j]* pow(2,p);
                    p++;
                }
            }

        return sum ;
    }
};