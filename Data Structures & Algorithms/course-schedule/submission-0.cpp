class Solution {

    class graph
    {
        public:
        
        vector<vector<int>> adj_list;
        int nodes;

        graph(int n)
        {
            nodes = n;
            
            adj_list.resize(nodes);
        }

        void insert_edge(int i,int j)
        {
            adj_list[i].push_back(j);
        }

    };

    bool iscycle(int current_node, vector<vector<int>> &adj_list, vector<bool> &visited, vector<bool> &relaxed)
    {
        if(relaxed[current_node]) return false;
        
        for(int i:adj_list[current_node])
        {
            if(visited[i] && !relaxed[i]) return true;

            if(!relaxed[i])
            {
                visited[i] = true;
                if(iscycle(i,adj_list,visited,relaxed)) return true;
            }
        }

        relaxed[current_node] = true;
        return false;
    }

public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        int nodes = numCourses;
        int edges = prerequisites.size();

        vector<bool> visited(nodes);
        vector<bool> relaxed(nodes);

        //making graph
        graph g(nodes);

        for(int i=0;i<edges;i++)
        {
            g.insert_edge(prerequisites[i][1],prerequisites[i][0]);
        }

        
        //check for cycle, if cycle present then we cannot the set of courses
        for(int i=0;i<nodes;i++)
        {
            if(iscycle(i,g.adj_list,visited,relaxed)) return false;
        }

        return true;
        
    }
};
