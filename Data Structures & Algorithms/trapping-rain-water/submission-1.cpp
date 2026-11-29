class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> prefMax(n, 0);
        vector<int> sufMax(n, 0);

        int leftMax = 0, rightMax = 0;
        int water = 0;

        for(int i = 0; i < n; i++){
            leftMax = max(leftMax, height[i]);
            prefMax[i] = leftMax;
        }

        for(int i = n -1; i >= 0; i--){
            rightMax = max(rightMax, height[i]);
            sufMax[i] = rightMax;
        }

        for(int i = 0; i < n; i++){
            water += max(0, min(prefMax[i], sufMax[i])) - height[i];
        }
        return water;
    }
};
