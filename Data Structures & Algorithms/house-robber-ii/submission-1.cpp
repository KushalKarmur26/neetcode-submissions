class Solution {

    int rob1(int start,int end,vector<int> &nums)
    {
        if(start==end) return nums[start];

        int first = nums[start];
        int second = max(nums[start],nums[start+1]);

        for(int i=start+2;i<=end;i++)
        {
            int temp = first;
            first = second;

            second = max(temp + nums[i],second);

        }

        return second;
    }

public:
    int rob(vector<int>& nums) {

        int n = nums.size();

        if(n<=3)
        {
            int ans = *max_element(nums.begin(),nums.end());
            return ans;
        }
        
        return max(rob1(1,n-1,nums),rob1(2,n-2,nums) + nums[0]);
        
        
    }
};
