class Solution {

private:
    int dfs(int row, int col, int m, int n, vector<vector<int>> &dp) {
    
        // base condition
        if(row> m-1 || col> n-1)
        {
            return 0;  //out of bounds, invalid path
        }

        //reached destination
        if(row==m-1 && col==n-1)
        {
            return 1; //correct path
        }

        //check if already calculated
        if(dp[row][col] != -1)
        {
            return dp[row][col];
        }

        //recurrence relation
        int down = dfs(row+1, col,m, n, dp);
        int right = dfs(row, col+1, m, n,dp);

        //store result
        dp[row][col] = down+right;

        return dp[row][col];
    }


public:
    int uniquePaths(int m, int n) {

        //initialize 2D vector
        vector<vector<int>> dp(m, vector<int>(n,-1));

        return dfs(0,0, m,n, dp);
    }
};
