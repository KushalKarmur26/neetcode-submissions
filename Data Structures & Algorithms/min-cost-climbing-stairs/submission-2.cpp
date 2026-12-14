class Solution {

    int helper(int i,const int n, vector<int> &values, vector<int> &cost)
    {
        if(values[i]) return values[i];

        if(i==n-1 || i==n-2)
        {
            values[i] = cost[i];
            return values[i];
        }

        values[i] = min(helper(i+1,n,values,cost),helper(i+2,n,values,cost)) + cost[i];
        return values[i];
    }

public:
    int minCostClimbingStairs(vector<int>& cost) {

        int n = cost.size();

        vector<int> values(n);

        return min(helper(0,n,values,cost),helper(1,n,values,cost));
        
    }
};
