class Solution {
public:
    bool isPalindrome(string s) 
    {
        string kq = "";
        for (auto x : s)
        {
            if (isalnum(x))
            {
                kq.push_back(tolower(x));
            }
        }
        int i=0, j=kq.size()-1;
        while (i<j)
        {
            if (kq[i]!=kq[j])
            {
                return false;
            }
            else
            {
                i++;
                j--;
            }
        }
        return true;
    }
};