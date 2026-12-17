class Solution {

    int ans(int amount,vector<int> &dparray)
    {
        if(amount<0) return -1;
        return dparray[amount];
    }

public:
    int coinChange(vector<int>& coins, int amount) {

        vector<int> dparray(amount+1,-1);
        dparray[0] = 0;

        for(int i=1;i<=amount;i++)
        {
  
            for(int c:coins)
            {
                if(dparray[i]==-1) dparray[i] = ans(i-c,dparray);
                
                else if(ans(i-c,dparray) != -1 && ans(i-c,dparray) < dparray[i])
                    dparray[i] = ans(i-c,dparray);

                if(dparray[i]==0) break;

            }

            if(dparray[i]!=-1)
            {
                dparray[i] = dparray[i]+1;
            }
        }

        return dparray[amount];
        
    }
};
