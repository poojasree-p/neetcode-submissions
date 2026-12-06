class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> ans;
        unordered_map<int, int> m;
        for(int i=0;i<nums.size();i++)
        {
            m[nums[i]]++;
        }
        while(k--)
        {
            int freq = INT_MIN;
            int element;
            for(auto &it:m)
            {
                if(it.second > freq)
                {
                    freq = it.second;
                    element = it.first;
                }
            }
            ans.push_back(element);
            m.erase(element);
        }
        return ans;
    }
};
