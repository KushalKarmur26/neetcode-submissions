class Solution {

    const vector<int> dr = {-1,1,0,0};
    const vector<int> dc = {0,0,-1,1};

    void expand(int &distance,int inqueue,queue<vector<int>> &myqueue,vector<vector<int>> &grid)
    {
        if(myqueue.empty()) return;

        int push = 0;
        while(inqueue--)
        {
            vector<int> current = myqueue.front();

            for(int k=0;k<4;k++)
            {
                int i = current[0] + dr[k];
                int j = current[1] + dc[k];

                if(i<0 || j<0 || i>=grid.size() || j>=grid[0].size()) continue;
                if(grid[i][j]!=-1 && grid[i][j]!=0)
                {
                    if(distance < grid[i][j])
                    {
                        grid[i][j] = distance;
                        push++;
                        myqueue.push({i,j});
                    }
                }

            }

            myqueue.pop();

        }

        if(push) distance++;

        expand(distance,push,myqueue,grid);
    }

public:
    void islandsAndTreasure(vector<vector<int>>& grid) {

        int rows = grid.size();
        int columns = grid[0].size();

        
        int push = 0;
        int distance = 1;
        queue<vector<int>> myqueue;
        for(int i=0;i<rows;i++)
            for(int j=0;j<columns;j++)
            {
                if(grid[i][j]==0)
                {
                    myqueue.push({i,j});
                    push++;
                }
            }
        
        expand(distance,push,myqueue,grid);
    }
};
