class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        unordered_map<int, int> m;
        for(int i=0;i<numbers.size();i++)
        {
            m[numbers[i]] = i;
        }
        for(int i=0;i<numbers.size();i++)
        {
            if(m[target-numbers[i]] > i)
            {
                return {i+1, 1+m[target-numbers[i]]};
            }
        }
        return {-1};
    }
};
