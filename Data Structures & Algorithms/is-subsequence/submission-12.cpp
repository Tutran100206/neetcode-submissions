class Solution {
public:
    bool isSubsequence(string s, string t) 
    {
        int tam = 0, check = 0;
        for (int i=0; i<s.size(); i++)
        {
            bool co = false;
            for (int j=tam; j<t.size(); j++)
            {
                if (s[i] == t[j])
                {
                    tam = j+1; //can than cho nay, tren for chi cap nhat j++ ma j=tam nen cai j++ k co y nghia trong dieu kien nay --> j+1
                    co = true;
                    check++;
                    break;
                }
            }
            if (co == false)
            {
                return false;
            }
        }
       return true;
    }
};