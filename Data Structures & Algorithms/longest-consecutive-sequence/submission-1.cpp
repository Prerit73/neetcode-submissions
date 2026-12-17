class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()){
            return 0;
        }

        sort(nums.begin(),nums.end());

        int maxCount =0,count=0, i=0, curr = nums[0],n= nums.size();

        while(i<n){
            if(curr!=nums[i]){
                count = 0;
                curr = nums[i];
            }
            while(i<n && curr == nums[i]){
                i++;
            }
            count++;
            curr++;
            maxCount = max(maxCount,count);
        };

        return maxCount;
    }
};
