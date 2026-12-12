class Solution {
public:
    int findDuplicate(vector<int>& nums) 
    {
        for (int i=0; i<nums.size(); i++)
        {
            int k = solanxuathien(nums, nums[i]);
            if (k>1)
            {
                return nums[i];
            }
        }
        return -1;    
    }

    int solanxuathien(const vector<int> & nums, int x)
    {
        int dem=0;
        for (int i=0; i<nums.size(); i++)
        {
            if (nums[i] == x)
            {
                dem++;
            }
        }
        return dem;
    }
};
