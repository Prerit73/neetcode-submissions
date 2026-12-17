class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> count;
        vector<vector<int>> freq(nums.size()+1);

        for(auto num:nums){
            count[num]++;
        } 

        for(auto entry:count){
            freq[entry.second].push_back(entry.first);
        }

        vector<int>ans;

        for(int i = freq.size()-1;i>0;i--){
            for(int j:freq[i]){
                ans.push_back(j);
                if(ans.size() == k){
                    return ans;
                }
            }
        }

        return ans;
    }
};
