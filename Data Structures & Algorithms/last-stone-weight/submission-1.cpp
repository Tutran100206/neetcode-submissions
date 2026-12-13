class Solution {
public:
    int lastStoneWeight(vector<int>& stones) 
    {
        priority_queue <int> pq;
        for (auto x : stones)
        {
            pq.push(x);
        }
        int ans = 0;
        while (pq.size() > 1)
        {
            int top1 = pq.top(); pq.pop();
            int top2 = pq.top(); pq.pop();
            ans = top1 - top2;
            pq.push(ans);
        }
        if (pq.top() == 0)
        {
            return 0;
        }
        return pq.top();
    }
};
