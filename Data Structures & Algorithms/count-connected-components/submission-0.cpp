class Solution {

    class graph
    {
        public:

        int nodes;
        vector<vector<int>> adj_list;

        graph(int n)
        {
            nodes = n;

            adj_list.resize(nodes);
        }

        void insert_edge(int i,int j)
        {
            adj_list[i].push_back(j);
            adj_list[j].push_back(i);

        }
    };


    void bfs(queue<int> &myqueue, vector<bool> &visited, vector<vector<int>> &adj_list)
    {
        if(myqueue.empty()) return;

        int current = myqueue.front();

        for(int i:adj_list[current])
        {
            if(!visited[i])
            {
                myqueue.push(i);
                visited[i] = true;
            }

        }

        myqueue.pop();
        bfs(myqueue,visited,adj_list);
    }


public:
    int countComponents(int n, vector<vector<int>>& edges) {

        int ans = 0;
        graph g(n);

        //making graph;
        for(int i=0;i<edges.size();i++)
        {
            g.insert_edge(edges[i][0],edges[i][1]);
        }

        vector<bool> visited(n);

        for(int i=0;i<n;i++)
        {
            if(!visited[i])
            {
                ans++;
                queue<int> myqueue;
                visited[i] = true;
                myqueue.push(i);

                bfs(myqueue,visited,g.adj_list);
            }
        }


        return ans;

    }
};
