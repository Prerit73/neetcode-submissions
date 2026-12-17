class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxWater = 0, n= heights.size();
        for(int i =0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int diff = j-i;
                int minHeight = min(heights[i],heights[j]);
                maxWater = max(maxWater, diff*minHeight);
            }
        }

        return maxWater;
    }
};
