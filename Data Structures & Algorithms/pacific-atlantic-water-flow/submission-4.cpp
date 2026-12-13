class Solution {

    const vector<int> dr = {-1,1,0,0};
    const vector<int> dc = {0,0,-1,1};


    void bfs(queue<vector<int>> &myqueue,vector<vector<bool>> &flagmatrix, vector<vector<int>> &heights)
    {
        if(myqueue.empty()) return;

        vector<int> current = myqueue.front();

        for(int k=0;k<4;k++)
        {
            int i = current[0] + dr[k];
            int j = current[1] + dc[k];

            if(i<0 || j<0 || i>=heights.size() || j>=heights[0].size()) continue; //out of bounds
            if(!flagmatrix[i][j] && heights[current[0]][current[1]] <= heights[i][j])
            {
                flagmatrix[i][j] = true;
                myqueue.push({i,j});
            }
        }

        myqueue.pop();
        bfs(myqueue,flagmatrix,heights);
    }

public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {

        vector<vector<int>> res;
        
        int rows = heights.size();
        int columns = heights[0].size();

        vector<vector<bool>> pacificflags(rows,vector<bool>(columns,0));
        vector<vector<bool>> atlanticflags(rows,vector<bool>(columns,0));

        for(int i=0;i<columns;i++) 
        {
            //top row
            if(!pacificflags[0][i])
            {
                pacificflags[0][i] = true;
                queue<vector<int>> myqueuep;
                myqueuep.push({0,i});

                bfs(myqueuep,pacificflags,heights);
            }


            //bottom row
            if(!atlanticflags[rows-1][i])
            {
                atlanticflags[rows-1][i] = true;
                queue<vector<int>> myqueuea;
                myqueuea.push({rows-1,i});

                bfs(myqueuea,atlanticflags,heights);
            }
        }

        for(int i=0;i<rows;i++)
        {
            //left column
            if(!pacificflags[i][0])
            {
                pacificflags[i][0] = true;
                queue<vector<int>> myqueuep;
                myqueuep.push({i,0});

                bfs(myqueuep,pacificflags,heights);
            }

            //right column
            if(!atlanticflags[i][columns-1])
            {
                atlanticflags[i][columns-1] = true;
                queue<vector<int>> myqueuea;
                myqueuea.push({i,columns-1});

                bfs(myqueuea,atlanticflags,heights);
            }
        }

        for(int i=0;i<rows;i++)
            for(int j=0;j<columns;j++)
            {
                if(pacificflags[i][j] && atlanticflags[i][j])
                    res.push_back({i,j});
            }

        return res;
    }
};
