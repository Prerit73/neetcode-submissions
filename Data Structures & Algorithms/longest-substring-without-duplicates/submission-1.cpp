class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        // int res =0,l=0;
        // unordered_set<char> set;

        // for(int r=0;r<s.size();r++){
        //     while(set.find(s[r]) != set.end()){ //removing duplicate from left
        //         set.erase(s[l++]);
        //     }
        //     set.insert(s[r]);
        //     res = max(res,r-l+1);
        // }

        // return res;

        //abcbbac

        unordered_map<char,int> mp;
        int res=0,l=0;

        for(int r=0;r<s.size();r++){
            if(mp.find(s[r]) != mp.end()){
                l = max(mp[s[r]]+1,l);
            }
            mp[s[r]] = r;
            res = max(res,r-l+1);
        }

        return res;
    }
};
