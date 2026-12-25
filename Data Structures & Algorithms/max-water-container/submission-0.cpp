class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0;
        int r = heights.size()-1;
        int max_area = 0;
        while(l < r) {
            int height = min(heights[l],heights[r]);
            int length = r-l;
            max_area = max(max_area,height*length);
            if(heights[l] < heights[r]) l++;
            else r--;
        }
        return max_area;
    }
};
