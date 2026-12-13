class Solution {

    const vector<int> dr = {-1,1,0,0};
    const vector<int> dc = {0,0,-1,1};

    void bfs(queue<vector<int>> &myqueue, vector<vector<bool>> &visited, vector<vector<char>> &board)
    {
        if(myqueue.empty()) return;

        vector<int> current = myqueue.front();

        for(int k=0;k<4;k++)
        {
            int i = current[0] + dr[k];
            int j = current[1] + dc[k];

            if(i<0 || j<0 || i>=board.size() || j>=board[0].size()) continue;
            if(board[i][j]=='O' && !visited[i][j])
            {
                visited[i][j]=true;
                myqueue.push({i,j});
            }
        }

        myqueue.pop();
        bfs(myqueue,visited,board);


    }

public:
    void solve(vector<vector<char>>& board) {

        int rows = board.size();
        int columns = board[0].size();

        vector<vector<bool>> visited(rows,vector<bool>(columns,0));

        for(int i=0;i<columns;i++) 
        {
            if(board[0][i]=='O' && !visited[0][i]) //top row
            {
                queue<vector<int>> myqueue;
                visited[0][i] = true;
                myqueue.push({0,i});

                bfs(myqueue,visited,board);

            }

            if(board[rows-1][i]=='O' && !visited[rows-1][i]) //bottom row
            {
                queue<vector<int>> myqueue;
                visited[rows-1][i] = true;
                myqueue.push({rows-1,i});

                bfs(myqueue,visited,board);

            }
        }


        for(int i=0;i<rows;i++)
        {
            if(board[i][0]=='O' && !visited[i][0]) //left column
            {
                queue<vector<int>> myqueue;
                visited[i][0] = true;
                myqueue.push({i,0});

                bfs(myqueue,visited,board);

            }

            if(board[i][columns-1]=='O' && !visited[i][columns-1]) //right column
            {
                queue<vector<int>> myqueue;
                visited[i][columns-1] = true;
                myqueue.push({i,columns-1});

                bfs(myqueue,visited,board);

            }
        }

        for(int i=0;i<rows;i++)
            for(int j=0;j<columns;j++)
            {
                if(!visited[i][j]) board[i][j] = 'X';
            }        
        
    }
};
