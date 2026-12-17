class Solution {
public:

    string encode(vector<string>& strs) {
        string res;
        for(string s:strs){
            res+=to_string(s.size())+'_'+s;
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string>res;
        int n=s.size(),i=0;
        while(i<n){
            int j=i;
            while(s[j]!='_'){
                j++;
            }
            int len = stoi(s.substr(i,j-i));
            res.push_back(s.substr(j+1,len));
            i=j+len+1;
        }
        return res;
    }
};
