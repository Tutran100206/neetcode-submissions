class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) 
    {
       vector<int> ans(arr.size(), 0);
       int rightmax = -1;
       for (int i=arr.size()-1; i>=0; i--)
       {
            ans[i] = rightmax;
            rightmax = max(rightmax, arr[i]);
       }
       return ans;
    }
};