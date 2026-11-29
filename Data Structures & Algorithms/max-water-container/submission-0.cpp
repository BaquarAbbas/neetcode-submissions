class Solution {
public:
    int maxArea(vector<int>& heights) {
        // two pointer and maximizing area
        //using (r -l) * min(heghts[l], heights[r]);

        int area = INT_MIN;
        int left = 0, right = heights.size() - 1;

        while(left < right){
            area = max(area, (right - left)* min(heights[left],   
                     heights[right]));
            if(heights[left] <= heights[right])
             left++;
            else
             right--;

        }
        return area;

    }
};
