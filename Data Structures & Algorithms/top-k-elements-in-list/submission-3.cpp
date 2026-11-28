class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        priority_queue<pair<int, int>, 
                       vector<pair<int, int>>, greater<pair<int,int>>> pq;
        
        vector<int> res;
        for(auto &num: nums){
            freq[num]++;
        }

        for(auto &p: freq){
            pq.push({p.second, p.first});
            if(pq.size() > k)
             pq.pop();
        }

        while(k > 0){
            res.push_back(pq.top().second);
            pq.pop();
            k--;
        }
        return res;
        
    }
};
