class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;
        sort(nums.begin(),nums.end());
        int i=0,n=nums.size(),curr=nums[0],streak=0,res=0;
        while(i<n){
            if(curr!=nums[i]){
                streak=0;
                curr=nums[i];
            }
            while(i<n && nums[i]==curr){
                i++;
            }
            streak++;
            curr++;
            res=max(res,streak);
        }
        return res;
    }
};
