class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        bool ans=false;
        sort(nums.begin(),nums.end());
        int i=0;
        for(int j=1;j<nums.size();j++){
            if(nums[i]==nums[j]){
                return true;
            }
            i++;
        }
        return false;
    }
};