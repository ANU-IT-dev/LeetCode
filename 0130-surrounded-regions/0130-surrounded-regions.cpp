class Solution {
public:
   void dfs( int row, int col ,vector<vector<int>> &vis , vector<vector<char>> &board)
   {
      vis[row][col]=1;
      int m = board.size();
      int n = board[0].size();

      // top
      if( row-1 >=0 && !vis[row-1][col] && board[row-1][col]== 'O')
      {
        dfs(row-1 ,col, vis ,board);
      }
      // bottom
      if( row+1 <m && !vis[row+1][col] && board[row+1][col]== 'O')
      {
        dfs(row+1 ,col, vis ,board);
      }

      // left
      if( col-1 >=0 && !vis[row][col-1] && board[row][col-1]== 'O')
      {
        dfs(row ,col-1, vis ,board);
      }

      // right
      if( col+1 <n && !vis[row][col+1] && board[row][col+1]== 'O')
      {
        dfs(row ,col+1, vis ,board);
      }



   }
    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
        vector<vector<int>>vis(m, vector<int>(n,0));
        // first row and last row
        for(int j=0; j<n; j++)
        {
            // first row
            if( !vis[0][j] && board[0][j]== 'O')
            {
                dfs( 0 ,j, vis, board);
            }
            // first column
            if( !vis[m-1][j] && board[m-1][j] == 'O')
            {
                dfs( m-1 ,j, vis , board);
            }

        }

        // first column and laast column

        for(int i =0; i<m; i++)
        {
            // first column
            if( !vis[i][0] && board[i][0] == 'O')
            {
                dfs(i, 0, vis, board);
            }

            // last column
            if( !vis[i][n-1] && board[i][n-1] == 'O')
            {
                dfs(i, n-1, vis, board);
            }
        }

        //convert x to o in surrounded regions
        for(int i =0; i<m; i++)
        {
            for(int j =0; j<n; j++)
            {
                if(!vis[i][j] && board[i][j] == 'O')
                {
                    board[i][j] = 'X';
                }
            }
        }

        
    }
};