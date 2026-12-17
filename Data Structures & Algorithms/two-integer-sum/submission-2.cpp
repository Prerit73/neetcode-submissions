class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>>maps;
        for(int i=0;i<nums.size();i++){
            maps.push_back({nums[i],i});
        }
        sort(maps.begin(),maps.end());
        int i=0,j=nums.size()-1;

        while(i<j){
            int curr=maps[i].first + maps[j].first;
            if(curr==target){
                return {min(maps[i].second,maps[j].second),max(maps[i].second,maps[j].second)};
            }
            if(curr<target){
                i++;
            }else{
                j--;
            }
        }
        return {};
    }
};
