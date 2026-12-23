class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>numSet(nums.begin(),nums.end());
        int res=0;

        for(int num:nums){
            if(numSet.find(num-1)==numSet.end()){
                int streak=1;
                while(numSet.find(num+streak)!=numSet.end()){
                    streak++;
                }
                res=max(res,streak);
            }
        }
        return res;
    }
};
