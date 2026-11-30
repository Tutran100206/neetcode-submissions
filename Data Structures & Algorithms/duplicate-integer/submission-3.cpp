class Solution {
public:
    int solanxuathien(vector<int> a, int x)
    {
        int dem=0;
        for (auto m : a)
        {
            if (m==x)
            {
                dem++;
            }
        }
        return dem;
    }

    bool hasDuplicate(vector<int>& nums) 
    {
        bool co = false;
        for (int i=0; i<nums.size(); i++)
        {
            int k = solanxuathien(nums,nums[i]);
            if (k>1)
            {
                co = true;
            }
        }
        return co;    
    }
};