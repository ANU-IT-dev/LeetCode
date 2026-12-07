class Solution {
public:
    
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        queue<pair<int,int>>q;
        vector<vector<int>> result(m, vector<int>(n,-1));
        // push all zeros
        for(int i=0; i<m; i++)
        {
            for(int j =0; j<n; j++)
            {
                if(mat[i][j]== 0)
                {
                    result[i][j]=0;
                    q.push({i,j});
                }
            }
        
        }
        // bfs
        while(!q.empty())
        {
            pair<int,int> p = q.front();
            q.pop();
            int i = p.first;
            int j = p. second;
            // top
             if(i-1 >=0 && result[i-1][j]==-1)
             {
                result[i-1][j]= result[i][j]+1;
                q.push({i-1,j});
             }
             // bottom
              if( i+1< m && result[i+1][j]== -1)
              {
                result[i+1][j] = result[i][j]+1;
                q.push({i+1, j});
              }
              // left
               if(j-1 >=0 && result[i][j-1] == -1)
               {
                 result[i][j-1] = result[i][j]+1;
                 q.push({i, j-1});
               }
               // right
                if( j+1 < n && result[i][j+1] == -1)
                {
                     result[i][j+1] = result[i][j]+1;
                     q.push({ i, j+1});
                }


        }
        return result;
        
    }
};