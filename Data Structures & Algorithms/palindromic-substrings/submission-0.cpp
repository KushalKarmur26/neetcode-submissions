class Solution {
public:
    int countSubstrings(string s) {

        int count = 0;

        for(int i=0;i<s.size();i++)
        {
            //check for odd length palindromes
            
            int left = i;
            int right = i;

            while(left>=0 && right<s.size() && s[left]==s[right])
            {
                count++;

                left--;
                right++;
            }
        }

        for(int i=0;i<s.size();i++)
        {
            //check for even length palindromes

            int left = i;
            int right = i+1;

            while(left>=0 && right<s.size() && s[left]==s[right])
            {    
                count++;

                left--;
                right++;
            }

        }

        return count;
        
    }
};
