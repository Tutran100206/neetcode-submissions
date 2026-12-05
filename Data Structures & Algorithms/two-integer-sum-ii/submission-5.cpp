class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) 
    {
        vector<pair<int,int>> a;
        vector<int> res;
        for (int i=0; i<numbers.size(); i++)
        {
            a.push_back({numbers[i], i});
        }
        int i=0, j=a.size()-1;
        while (i<j)
        {
            if (a[i].first + a[j].first > target)
            {
                j--;
            }
            else if (a[i].first + a[j].first < target)
            {
                i++;
            }
            else
            {
                res.push_back(i+1);
                res.push_back(j+1);
                break;
            }
        }
        return res;
    }
};
