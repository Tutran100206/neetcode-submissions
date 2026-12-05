class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) 
    {
        vector<pair<int,int>> A;
        vector<int> res;
        for (int i=0; i<nums.size(); i++)
        {
            A.push_back({nums[i],i});
        }
        sort (nums.begin(), nums.end());
        int i=0, j=nums.size()-1;
        int tam1=0, tam2=0;
        while (i<j)
        {
            if (nums[i]+nums[j] == target)
            {
                tam1 = nums[i];
                tam2 = nums[j];
                break;
            }
            else if (nums[i]+nums[j] > target)
            {
                j--;
            }
            else
            {
                i++;
            }
        }
        for (int i=0; i<A.size(); i++)
        {
            if (A[i].first == tam1 || A[i].first == tam2)
            {
                res.push_back(i);
            }
        }
        
        return res;
    }
};
