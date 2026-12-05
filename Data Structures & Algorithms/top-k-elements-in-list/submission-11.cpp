class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
        vector<int> res;
        vector<pair<int,int>> vp;
        map<int, int> mp;
        for (int i=0; i<nums.size(); i++)
        {
            mp[nums[i]]++;
        }
        for (auto x : mp)
        {
            vp.push_back({x.second, x.first});
        }
        sort(vp.begin(), vp.end(), greater<pair<int,int>>());
        for (int i=0; i<k; i++)
        {
            res.push_back(vp[i].second);
        }
        return res;
    }
};
