class Solution {
public:
    bool checkInclusion(string s1, string s2) 
    {
        sort(s1.begin(), s1.end());
        int k = s1.size(), m = s2.size();

        for (int i=0; i<=m-k; i++)
        {
            string res = "";
            for (int j=i; j<k+i; j++)
            {
                res+=s2[j];
            }
            sort(res.begin(), res.end());
            if (res==s1)
            {
                return true;
            }
        }
        return false;    
    }
};
