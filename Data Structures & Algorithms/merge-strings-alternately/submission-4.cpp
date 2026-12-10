class Solution {
public:
    string mergeAlternately(string word1, string word2) 
    {
        int i = 0;
        int j = 0;
        string kq = "";
        while (i != word1.size() && j != word2.size())
        {
            kq+=word1[i];
            kq+=word2[j];
            i++;
            j++;

        }
        while (i!=word1.size())
        {
            kq+=word1[i];
            i++;
        }
        while (j!=word2.size())
        {
            kq+=word2[j];
            j++;
        }
        return kq;
    }
};