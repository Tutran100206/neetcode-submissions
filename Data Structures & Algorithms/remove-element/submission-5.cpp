class Solution {
public:
    int removeElement(vector<int>& nums, int val) 
    {
        vector<int> kq;
        for (int i=0; i<nums.size(); i++)
        {
            if (nums[i] != val)
            {
                kq.push_back(nums[i]);
            }
        }
        nums = kq;
        return kq.size();    
    }
};