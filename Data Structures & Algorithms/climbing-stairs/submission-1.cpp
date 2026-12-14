class Solution {
public:
    int climbStairs(int n) {


        if(n<=2) return n;

        int num1 = 1;
        int num2 = 2;

        for(int i=0;i<n-2;i++)
        {
            int temp = num1;
            num1 = num2;
            num2 = temp + num2; 
        }


        return num2;
        
    }
};
