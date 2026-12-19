class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {

        int n = nums.size();

        int maxi = 2000;

        vector<vector<int>> dpmatrix(n,vector<int>(maxi+2,0));

        //init first row;
        for(int i=nums[0]+1001;i<maxi+2;i++)
            dpmatrix[0][i] = 1;

        for(int i=1;i<n;i++)
        {
            for(int j=0;j<maxi+2;j++)
            {
                if(nums[i]>=j-1000) dpmatrix[i][j] = dpmatrix[i-1][j];

                else dpmatrix[i][j] = max(dpmatrix[i-1][j],dpmatrix[i-1][nums[i]+1000]+1);
            }
        }

        return dpmatrix[n-1][maxi+1];
    }
};
