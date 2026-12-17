class Solution {
public:
    bool isPalindrome(string s) {
        int i=0,j=s.length()-1;
        while(i<j){
            while(!isalnum(s[i]) && i<j){
                i++;
            }
            while(!isalnum(s[j]) && i<j){
                j--;
            }

            char start = tolower(s[i]);
            char end = tolower(s[j]);

            if(start!=end){
                return false;
            }
            i++;j--;
        }

        return true;
    }
};
