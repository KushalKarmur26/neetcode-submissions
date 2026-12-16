class Solution {

    void fill(int i,int j,string &s,vector<vector<pair<int,int>>> &dpmatrix)
    {
        
        if(s[i]==s[j] && ( (j-i<=1) || (dpmatrix[i+1][j-1].first==i+1 && dpmatrix[i+1][j-1].second==j-1) ))
            dpmatrix[i][j] = {i,j};


        else
        {
            pair<int,int> left = dpmatrix[i][j-1];
            pair<int,int> down = dpmatrix[i+1][j];

            int leftlength = left.second - left.first;
            int downlength = down.second - down.first;
            dpmatrix[i][j] = (leftlength>downlength ? left : down);
        }
    }

public:
    string longestPalindrome(string s) {

        int n = s.size();

        vector<vector<pair<int,int>>> dpmatrix(n,vector<pair<int,int>>(n,{-1,-1}));

        for(int k=0;k<n;k++)
        {
            for(int i=0;i<n-k;i++)
            {
                int j = i+k;
                fill(i,j,s,dpmatrix);
            }
        }

        return s.substr(dpmatrix[0][n-1].first,dpmatrix[0][n-1].second-dpmatrix[0][n-1].first+1);
        
    }
};
