class Solution {
public:
    void helper(vector<int>& nums,int target,int index,int sum,vector<int>sumArray,vector<vector<int>>&ans){
        if(target==sum){
            ans.push_back(sumArray);
            return;
        }
        
        if(target<sum || index>=nums.size()){
            return;
        }

        sumArray.push_back(nums[index]);

        helper(nums,target,index,sum+nums[index],sumArray,ans);
        sumArray.pop_back();

        helper(nums,target,index+1,sum,sumArray,ans);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>>ans;
        vector<int>sumArray;
        helper(nums,target,0,0,sumArray,ans);
        return ans;
    }
};
