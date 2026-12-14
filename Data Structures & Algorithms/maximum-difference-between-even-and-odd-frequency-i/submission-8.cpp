class Solution {
public:
    int maxDifference(string s) 
    {
        map<char,int> mp;
        for (auto x : s)
        {
            mp[x]++;
        }
        vector<int> v,d;
        for (auto x : mp)
        {
            if (x.second % 2 == 0)
            {
                v.push_back(x.second);
            }
            else
            {
                d.push_back(x.second);
            }
        }
        sort(v.begin(), v.end());
        sort(d.begin(), d.end());
        return d[d.size()-1] - v[0];
    }
};