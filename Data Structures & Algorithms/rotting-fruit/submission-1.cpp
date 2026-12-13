class Solution {

    const vector<int> dr = {-1,1,0,0};
    const vector<int> dc = {0,0,-1,1};

    int expand(int &count, int inqueue,queue<vector<int>> &myqueue, vector<vector<int>> &grid)
    {
        if(myqueue.empty()) return 0;
        
        int push = 0;
        while(inqueue--)
        {
            vector<int> current = myqueue.front();

            for(int k=0;k<4;k++)
            {
                int i = current[0] + dr[k];
                int j = current[1] + dc[k];

                if(i<0 || j<0 || i>=grid.size() || j>=grid[0].size()) continue;
                if(grid[i][j]==1)
                {
                    grid[i][j] = 2;
                    myqueue.push({i,j});
                    push++;
                }
            }

            myqueue.pop();
        }

        if(push) count++;
        return (push + expand(count,push,myqueue,grid)) ;
    }

public:
    int orangesRotting(vector<vector<int>>& grid) {

        int rows = grid.size();
        int columns = grid[0].size();

        int count = 0;
        int fresh = 0;

        queue<vector<int>> myqueue;

        int push = 0;
        for(int i=0;i<rows;i++)
            for(int j=0;j<columns;j++)
            {
                if(grid[i][j] == 1) fresh++;

                else if(grid[i][j]==2)
                {
                    myqueue.push({i,j});
                    push++;
                }
            }

        int totalexpanded = expand(count,push,myqueue,grid);

        return (totalexpanded==fresh ? count : -1);
        
    }
};
