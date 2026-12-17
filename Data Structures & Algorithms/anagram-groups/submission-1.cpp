class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mp;

        for(auto str : strs){
            vector<int> count(26,0);

            for(auto s :str){
                count[s-'a']++;
            }

            string key;

            for(int i=0;i<count.size();i++){
                key += '_' +to_string(count[i]);
            }

            mp[key].push_back(str);
        }

        vector<vector<string>> res;
        for(auto pair:mp){
            res.push_back(pair.second);
        }

        return res;
    }
};
