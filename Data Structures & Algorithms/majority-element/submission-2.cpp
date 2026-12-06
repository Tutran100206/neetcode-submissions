class Solution {
public:
    int majorityElement(vector<int>& nums) 
    {
        map<int,int> mp;
        int kq = 0;
        for (auto x : nums)
        {
            mp[x]++;
        }
        for (auto x : mp)
        {
            if (x.second > (nums.size()/2))
            {
                kq = x.first;
            }
        }
        return kq;    
    }
};