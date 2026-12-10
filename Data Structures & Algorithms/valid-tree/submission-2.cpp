class Solution {

    class graph
    {
        public:
        
        int totalnodes;
        vector<vector<int>> adj_list;

        graph(int n)
        {
            totalnodes = n;
            adj_list.resize(totalnodes);
        }

        void insert_edge(int i,int j)
        {
            adj_list[i].push_back(j);
            adj_list[j].push_back(i);
        }
    };

    bool iscycle(int &traversed, queue<int> myqueue, vector<vector<int>> &adj_list,vector<bool> visited, vector<bool> inqueue)
    {
        if(myqueue.empty()) return false;
        
        int current = myqueue.front();

        myqueue.pop();
        inqueue[current] = false;

        for(int i:adj_list[current])
        {
            if(visited[i] && inqueue[i]) return true;

            if(!visited[i])
            {
                myqueue.push(i);
                inqueue[i] = true;
                visited[i] = true;
                traversed++;
            }
        }

        return iscycle(traversed,myqueue,adj_list,visited,inqueue);
    }

public:
    bool validTree(int n, vector<vector<int>>& edges) {

        //making graph;
        int noofnodes = n;
        int noofedges = edges.size();
        graph g(noofnodes);

        for(int i=0;i<noofedges;i++)
            g.insert_edge(edges[i][0],edges[i][1]);

        //check cycle;
        vector<bool> visited(n);
        vector<bool> inqueue(n);
        queue<int> myqueue;

        myqueue.push(0);
        visited[0] = true;
        inqueue[0] = true;
        int traversed = 1;


        bool res = iscycle(traversed,myqueue,g.adj_list,visited,inqueue);

        return (traversed!=n ? false : !res);

    }
};
