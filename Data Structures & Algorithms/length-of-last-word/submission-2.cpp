class Solution {
public:
    int lengthOfLastWord(string s) 
    {
        stringstream ss(s);
        string tam;
        vector<string> v;
        while (ss>>tam)
        {
            v.push_back(tam);
        }
        return v[v.size()-1].size();
    }
};