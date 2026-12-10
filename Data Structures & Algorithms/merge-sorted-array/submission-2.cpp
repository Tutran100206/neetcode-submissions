class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) 
    {

        int j = 0, k=n;
        while (k!=0)
        {
            nums1.push_back(nums2[j]);
            j++;
            k--;
        }
        for (int i=0; i<nums1.size(); i++)
        {
            if (nums1[i]==0 && nums1.size()>m+n) 
            {
                nums1.erase(nums1.begin()+i);
                i--;
            }
        }
        sort(nums1.begin(), nums1.end());
    }
};