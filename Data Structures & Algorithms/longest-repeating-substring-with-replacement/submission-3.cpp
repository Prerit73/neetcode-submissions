class Solution {
public:
    int characterReplacement(string s, int k) {
        // int res = 0;
        // for(int i=0;i<s.size();i++){
        //     int maxf = 0;
        //     unordered_map<char,int> count;
        //     for(int j=i;j<s.size();j++){
        //         count[s[j]]++;
        //         maxf = max(maxf,count[s[j]]);
        //         if((j-i+1)-maxf <= k){//(j-i+1)-maxf, it will give min number to replace
        //             res = max(res,j-i+1);
        //         }else{
        //             break;
        //         }
        //     }
        // }
        // return res;
        int res=0,l=0,maxf=0;
        unordered_map<char,int>mp;

        for(int r=0;r<s.size();r++){
            mp[s[r]]++;
            maxf = max(maxf,mp[s[r]]);

            // while((r-l+1)-maxf > k){
            //     mp[s[l]]--;
            //     l++;
            //     // maxf=0;     checking the maxf from map,becase frequency change
            //     // for(auto m:mp){
            //     //     maxf = max(maxf,m.second);
            //     // }
            // }

            if((r-l+1)-maxf > k){
                mp[s[l++]]--;
            }
            res = max(res,r-l+1);
        }

        return res;
    }
};
