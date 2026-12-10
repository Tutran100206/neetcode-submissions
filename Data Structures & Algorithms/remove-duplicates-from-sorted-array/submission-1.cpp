class Solution {
public:
    int removeDuplicates(vector<int>& nums) 
    {
        for (int i=0; i<nums.size(); i++)
        {
            int k = demsolanxuathien(nums, nums[i]);
            if (k>1)
            {
                nums.erase(nums.begin()+i);
                i--;
            }
        }
        return nums.size();
    }

    int demsolanxuathien(const vector<int> &nums, int x)
    {
        int dem=0;
        for (int i=0; i<nums.size(); i++)
        {
            if (nums[i]==x)
            {
                dem++;
            }
        }
        return dem;
    }
};