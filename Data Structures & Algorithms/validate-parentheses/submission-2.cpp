class Solution {
public:
    bool isValid(string s) {
        int n = s.length();

        if(n%2 == 1){
            return false;
        }
        unordered_map<char,char> mapping = {
            {'(',')'},
            {'{','}'},
            {'[',']'}
        };

        stack<char>st;
        for(char c:s){
            if(mapping[c]){
                st.push(mapping[c]);
            }else{
                if(!st.empty() && st.top()==c){
                   st.pop();
                }else{
                    return false;
                }
            }
        }

        return st.empty();
    }
};
