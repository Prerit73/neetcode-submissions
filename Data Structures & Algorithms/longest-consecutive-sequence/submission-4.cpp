class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;
        sort(nums.begin(),nums.end());
        int i=1,n=nums.size(),curr=nums[0],streak=1,res=1;
        while(i<n){
            if(nums[i]==curr){
                i++;
                continue;
            }
            curr++;
            if(curr==nums[i]){
                streak++;
                res=max(res,streak);
            }else{
                streak=1;
                curr=nums[i];
            }
            i++;
        }
        return res;
    }
};
