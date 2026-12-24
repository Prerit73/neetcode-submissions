class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left=0,right=heights.size()-1,res=0;
        while(left<right){
            int area=min(heights[left],heights[right])*(right-left);
            res=max(res,area);
            if(heights[left]<heights[right]){
                int h=heights[left];
                while(left<right && heights[left]<=h) left++;
            }else{
                int h=heights[right];
                while(left<right && heights[right]<=h) right--;
            }
        }
        return res;
    }
};
