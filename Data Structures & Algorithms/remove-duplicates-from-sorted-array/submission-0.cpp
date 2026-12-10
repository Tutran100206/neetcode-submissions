class Solution {
public:
    int removeDuplicates(vector<int>& nums) 
    {
        map<int,int> mp;
        for (auto x : nums)
        {
            mp[x]++;
        }
        for (auto x : nums)
        {
            mp[x]--;
        }
        nums.clear();
        for (auto x : mp)
        {
            if (x.second == 0)
            {
                nums.push_back(x.first);
            }
        }
        return nums.size();
    }
};