class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        //since the array is sorted it might be a good idea
        //to explore two pointer algorithm
        vector<int> res;
        int left = 0, right = numbers.size() - 1;
        while(left < right){
            int runningSum = numbers[left] + numbers[right];
            if(runningSum > target)
              right--;
            else if(runningSum == target){
                res.push_back(left + 1);
                res.push_back(right + 1);
                break;
            }
            else
             left++;
        }
        return res;
    }
};
