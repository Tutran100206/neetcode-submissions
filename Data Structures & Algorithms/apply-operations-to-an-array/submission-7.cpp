class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) 
    {
        bool co = false;
        int tam=0;
        int i=0, j=1;
        while (j<nums.size())
        {
            if (nums[i] == nums[j])
            {
                nums[i] += nums[j];
                nums[j] = 0;
                i+=2;
                j=i+1;
                co = true;
            }
            else
            {
                i++;
                j++;
            }
        }
        vector<int> a,b;
        for (auto x : nums)
        {
            if (x!=0)
            {
                a.push_back(x);
            }
            else
            {
                b.push_back(x);
            }
        }
        for (auto x : b)
        {
            a.push_back(x);
        }
        return a;
    }
};
