class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) 
    {
        int kq = INT_MAX;
        sort(nums.begin(), nums.end());
        for (int i=0; i<=nums.size()-k; i++)
        {
            int res = 0;
            vector<int> tam;
            for (int j=i; j<k+i; j++)
            {
                tam.push_back(nums[j]);
                if (tam.size()==k)
                {
                    res = tam[k-1] - tam[0];
                    kq = min(kq, res);
                }                
            }
        }
        return kq;       
    }
};