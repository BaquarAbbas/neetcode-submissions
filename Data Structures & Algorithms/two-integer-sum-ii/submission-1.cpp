class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        //since the array is sorted it might be a good idea
        //to explore two pointer algorithm
        vector<int> res;
        unordered_map<int, int> freq;
        for(int i = 0; i < numbers.size(); i++){
            int diff = target - numbers[i];
            if(freq.find(numbers[i]) != freq.end()){
                res.push_back(freq[numbers[i]]);
                res.push_back(i + 1);
                return res;
            }
            else
             freq[diff] = i + 1;
        }
        return res;
    }
};
