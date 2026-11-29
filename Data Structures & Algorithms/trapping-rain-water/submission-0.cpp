class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int leftMax = height[0];
        int rightMax = height[n -1];

        int left = 0, right = n - 1;
        int water = 0;

        while(left < right){
            if(height[left] < height[right]){
                leftMax = max(leftMax, height[left]);
                water += leftMax - height[left];
                left++;
            }
            else{
                rightMax = max(rightMax, height[right]);
                water += rightMax - height[right];
                right--;
            }
        }
        return water;
    }
};
