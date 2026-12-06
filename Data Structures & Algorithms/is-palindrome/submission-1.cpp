class Solution {
public:
    bool isPalindrome(string s) {
        for(auto &i:s)
        {
            i = tolower(i);
        }
        string curr = "";
        for(auto &i:s)
        {
            if(isalnum(i))
            {
                curr += i;
            }
        }
        for(int i=0;i<curr.size()/2;i++)
        {
            if(curr[i] != curr[curr.size()-i-1])
            {
                return false;
            } 
        }
        return true;
    }
};
