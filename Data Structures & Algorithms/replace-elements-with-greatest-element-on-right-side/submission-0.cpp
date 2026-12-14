class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) 
    {
        for (int i=0; i<arr.size()-1; i++)
        {
            priority_queue <int> pq;
            for (int j=i+1; j<arr.size(); j++)
            {
                pq.push(arr[j]);
            }
            arr[i] = pq.top();
        }
        arr[arr.size()-1]=-1;
        return arr;    
    }
};