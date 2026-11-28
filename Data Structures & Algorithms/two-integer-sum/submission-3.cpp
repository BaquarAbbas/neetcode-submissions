class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> freq;
        vector<int> res = {0, 0};

        for(int i = 0; i < nums.size(); i++){
            int diff = target - nums[i];
            if(freq.find(nums[i]) != freq.end()){
             res[0] = freq[nums[i]];
             res[1] = i;
             break;
            }
            else
             freq.insert({diff, i});
        }
        return res;

    }
};
