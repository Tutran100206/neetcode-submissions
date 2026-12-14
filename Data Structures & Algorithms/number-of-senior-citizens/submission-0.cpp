class Solution {
public:
    int countSeniors(vector<string>& details) 
    {
        int dem=0;
        for (int i=0; i<details.size(); i++)
        {
            if ((details[i][details[i].size()-4]-'0')*10+(details[i][details[i].size()-3]-'0') > 60)
            {
                dem++;
            } 
        }
        return dem;    
    }
};