class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) 
    {
        int dem=0;
        vector<int> res;
        for (int j=0; j<nums.size(); j++)
        {
           if (j!=nums.size()-1)
           {
                res.push_back(nums[j]);
           }
           else
           {
                res.push_back(nums[j]);
                dem++;
                if (dem==1)
                {
                    j=-1;
                }
                else
                {
                    break;
                }
           }
        }
        return res;
    }
};