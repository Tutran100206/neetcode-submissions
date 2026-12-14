class Solution {
public:
    int maxDifference(string s) 
    {
        vector<int> v,d;
        set<char> st;
        for (auto x : s)
        {
            st.insert(x);
        }
        for (auto x : st)
        {
            int k = demsolanxuathien(s,x);
            if (k % 2 == 0)
            {
                v.push_back(k);
            }
            else
            {
                d.push_back(k);
            }
        }
        sort(v.begin(), v.end());
        sort(d.begin(), d.end());
        return d[d.size()-1] - v[0];
    }

    int demsolanxuathien(const string &s, char k)
    {
        int dem=0;
        for (int i=0; i<s.size(); i++)
        {
            if (s[i] == k)
            {
                dem++;
            }
        }
        return dem;
    }
};