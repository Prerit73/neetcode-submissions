class Solution {
public:
    int search(vector<int>& nums, int target) {
        int ans = -1,l=0,r=nums.size()-1;

        while(l<=r){
            int m = l +(r-l)/2;

            if(nums[m] == target){
                return m;
            }

            if(nums[l]<=nums[m]){
                if(nums[m]<target || nums[l]>target){
                    l = m+1;
                }else{
                    r = m-1;
                }
            }else{
                if(nums[m]>target || nums[r]<target){
                    r = m-1;
                }else{
                    l =m+1;
                }
            }
        }

        return ans;
    }
};
