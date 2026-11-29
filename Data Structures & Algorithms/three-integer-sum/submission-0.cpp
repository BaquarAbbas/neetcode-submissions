class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        //using sorting + two pointers
        //left = i + 1 and right = nums.size() - 1
        vector<vector<int>> res;
        sort(nums.begin(), nums.end());
        for(int i= 0; i < nums.size() - 2; i++){
            //skip index to avoid duplicates - example{-2,-2,0,0,2,2}
            if (i > 0 && nums[i] == nums[i -1])
             continue;
            int left = i + 1;
            int right = nums.size() - 1;
            while(left < right){
                int runningSum = nums[i] + nums[left] + nums[right];
                if(runningSum == 0){
                    res.push_back({nums[i], nums[left], nums[right]});
                    left++;
                    right--;
                    //{-2,0,0,0,2,2}
                    while(left < right && nums[left] == nums[left -1])
                     left++;
                    //{-2,0,0,2,2}
                    while(left < right && nums[right] == nums[right + 1])
                     right--;
                }
                else if(runningSum > 0)
                 right--;
                else
                 left++;
            }
        }
        return res;
    }
};
