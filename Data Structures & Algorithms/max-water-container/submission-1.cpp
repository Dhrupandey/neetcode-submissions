class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int left = 0;
        int right = n-1;
        int maxArea = 0;
        while(left<right){
            int height = min(heights[left],heights[right]);
            int breadth = right - left;
            int currArea = height * breadth;
            maxArea = max(maxArea,currArea);
            heights[left]<heights[right] ? left++ : right--;
        }
        return maxArea;
        
    }
};
