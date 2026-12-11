class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;
        for(int stone: stones) pq.push(stone);
        while (pq.size() >= 2) {
            int a = pq.top();
            pq.pop();
            int b = pq.top();
            pq.pop();
            if (a < b) {
                pq.push(b-a);
            } else if (a > b) {
                pq.push(a-b);
            }
        }
        return pq.size() > 0 ? pq.top() : 0;
    }
};
