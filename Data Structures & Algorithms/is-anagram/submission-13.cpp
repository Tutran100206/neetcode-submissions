class Solution {
public:
    bool isAnagram(string s, string t) 
    {
        if (s.size() != t.size())
        {
            return false;
        }
        for (int i=0; i<s.size(); i++)
        {
            int k = demsolanxuathien(s,s[i]);
            int m = demsolanxuathien(t,s[i]);
            if (k!=m)
            {
                return false;
            }
        }
        return true;      
    }
    int demsolanxuathien(const string &s, char k)
    {
        int dem=0;
        for (int i=0; i<s.size(); i++)
        {
            if (s[i]==k)
            {
                dem++;
            }
        }
        return dem;
    }
};
