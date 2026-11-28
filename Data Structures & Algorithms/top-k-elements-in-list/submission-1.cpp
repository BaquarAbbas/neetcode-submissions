class Solution {
private:
 struct Compare{
    bool operator()(const pair<int,int> &a,
                    const pair<int,int> &b)
    {
        if(a.second == b.second)
          return a.first < b.first;
        else  
         return a.second < b.second;
    }
 };

public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        priority_queue<pair<int, int>, 
                       vector<pair<int, int>>, Compare> pq;
        
        vector<int> res;
        for(auto &num: nums){
            freq[num]++;
        }

        for(auto &p: freq){
            pq.push(p);
        }

        while(k > 0){
            pair<int, int> p = pq.top();
            res.push_back(p.first);
            pq.pop();
            k--;
        }
        return res;
        
    }
};
