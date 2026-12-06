class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans;
        int count = 0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i] == 0)
            {
                count++;
            }
        }
        int total = 1;
        if(count == 0)
        {
            for(int i=0;i<nums.size();i++)
            {
                total *= nums[i];
            }
            for(int i=0;i<nums.size();i++)
            {
                ans.push_back(total/nums[i]);
            }
        }
        else if(count == 1)
        {
            for(int i=0;i<nums.size();i++)
            {
                if(nums[i] != 0)
                {
                    total *= nums[i];
                }
            }
            for(int i=0;i<nums.size();i++)
            {
                if(nums[i] == 0)
                {
                    ans.push_back(total);
                }
                else
                {
                    ans.push_back(0);
                }
            }
        }
        else 
        {
            for(int i=0;i<nums.size();i++)
            {
                ans.push_back(0);
            }
        }
        return ans;
    }
};
