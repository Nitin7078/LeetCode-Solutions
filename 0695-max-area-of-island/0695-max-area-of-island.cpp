class Solution {
public:
//bfs 
    int bfs(int a, int b, vector<vector<int>>& grid) {
    int count = 1;

    // for all vertex related to grid[i][j] make them colour white
    queue<pair<int,int>> q;
    q.push({a,b});
    grid[a][b ] = 0 ;

    while (!q.empty()) {
        auto [i, j] = q.front();
        q.pop();

        // left
        if (j - 1 >= 0 && grid[i][j - 1] == 1) {
            count++;
            q.push({i ,j - 1});
            grid[i][j - 1] = 0; 
        }

        // right
        if (j + 1 < grid[0].size() && grid[i][j + 1] == 1) {
            count++;
            q.push({i,j + 1});
            grid[i][j + 1]= 0 ; 
        }

        // top
        if (i - 1 >= 0 && grid[i - 1][j] == 1) {
            count++;
            q.push({i - 1,j});
            grid[i - 1][j] = 0; 
        }

        // bottom
        if (i + 1 < grid.size() && grid[i + 1][j] == 1) {
            count++;
            q.push({i + 1,j});
            grid[i + 1][j]= 0; 
        }
    }

    return count;
}

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int ans = 0;
        for(int i = 0 ; i<grid.size() ; i++ ){
            for(int j = 0 ; j < grid[0].size() ; j++){
                if(grid[i][j] == 1){
                    ans = max ( ans , bfs(i,j , grid) );
                }
            }
        } 
        return ans;       
    }
};