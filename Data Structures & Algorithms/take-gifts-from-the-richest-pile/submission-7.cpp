class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) 
    {
        priority_queue <int> pq;
        for (auto x : gifts)
        {
            pq.push(x);
        }
        while (k!=0)
        {
            int kq = sqrt(pq.top());
            pq.pop();
            pq.push(kq);
            k--;
        } 
        long long s = 0;
        while (pq.size()>0)
        {
            s += pq.top();
            pq.pop();
        }
        return s;
    }
};