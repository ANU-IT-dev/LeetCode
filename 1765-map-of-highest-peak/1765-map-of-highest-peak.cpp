class Solution {
public:
    vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {
        int m = isWater.size();
        int n = isWater[0].size();
        vector<vector<int>>height( m, vector<int>(n,-1));
        queue<pair<int, int>>q;
        for(int i=0; i<m; i++)
        {
            for(int j =0; j<n; j++)
            {
                if(isWater[i][j] == 1)
                { 
                    height[i][j]= 0; // height of water cell must be 0;
                    q.push({i,j});   // push all the zeros that is water cell to queue;
                }
            }
        }
        // bfs
        while(!q.empty())
        {
            pair<int, int> p = q.front();
            q.pop();
            int i = p.first;
            int j = p.second;

            // top
            if( i-1>=0 && height[i-1][j]== -1)
            {
                 height[i-1][j] = height[i][j]+1;
                 q.push( {i-1, j});
            }

            // bottom
             if( i+1 <m && height[i+1][j] == -1)
             {
                 height[i+1][j] = height[i][j]+1;
                 q.push({ i+1 , j});
             }

             // left
             if( j-1 >= 0 && height[i][j-1] == -1)
             {
                height[i][j-1] = height[i][j]+1;
                q.push( { i, j-1});
             }

             // right
              if( j+1 <n && height[i][j+1]== -1)
              {
                 height[i][j+1] = height[i][j]+1;
                 q.push({ i, j+1});
              }
        }
        return height;
        
    }
};