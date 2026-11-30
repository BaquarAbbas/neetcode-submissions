class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        int n = intervals.size();
        vector<vector<int>> res;
        res.push_back(intervals[0]);

        //remember the edge case [1, 5] [2,4]

        for(int i = 1; i < n; i++){
            int start = intervals[i][0];
            int end = intervals[i][1];
            int lastEnd = res.back()[1];

            if(start <= lastEnd){
                res.back()[1] = max(res.back()[1], end);
            }
            else{
                res.push_back({start, end});
            }
        }
        return res;

    }
};
