class Solution {
public:
  void dfs(vector<vector<int>> &grid , int i,int j )
  {
     int m = grid.size();
        int n= grid[0].size();
    if(i<0|| i>= m|| j<0 || j>=n|| grid[i][j] ==0)
    {
        return;
    }
    grid[i][j]=0;
    dfs(grid,i-1, j);
    dfs(grid , i+1 ,j);
    dfs(grid, i, j+1);
    dfs( grid , i , j-1);
  }
    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size();
        int n= grid[0].size();
        // first column and last column par dfs lgao
        for(int row=0; row < m; row++)
        {
            // first column par dfs
             if(grid[row][0]== 1)
             {
                dfs(grid, row,0);
             }
              // last column par dfs
               if(grid[row][n-1]== 1)
               {
                 dfs( grid, row, n-1);
               }

        }
        // first row and last row par dfs
         for(int column =0; column< n; column++)
         {
            // first row par dfs
             if( grid[0][column]==1)
             {
                dfs( grid, 0 , column);
             }
             if( grid[m-1][column]== 1)
             {
                 dfs( grid, m-1, column);
             }
         }

         int count =0;
         for(int i=0; i<m; i++)
         {
            for(int j=0; j<n;j++)
            {
                if(grid[i][j]==1)
                {
                    count++;
                }
            }
         }
         return count;
        
    }
};