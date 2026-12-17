class Solution {
    /**
     * @param {string} s
     * @param {string} t
     * @return {boolean}
     */
    isAnagram(s, t) {
        if(!s || !t || s.length != t.length){
            return false
        }

        let charObj = {};

        for(let i=0;i<s.length;i++){
            if(charObj.hasOwnProperty(s[i])){
                charObj[s[i]] =  charObj[s[i]] + 1;
            }else{
                charObj[s[i]] = 1;
            }

            if(charObj.hasOwnProperty(t[i])){
                charObj[t[i]] =  charObj[t[i]] - 1;
            }else{
                charObj[t[i]] = -1;
            }

            if(charObj[t[i]] == 0){
                delete charObj[t[i]];
            }
            if(charObj[s[i]] == 0){
                delete charObj[s[i]];
            }
        }
        console.log(charObj,Object.keys(charObj).length)
        return !Object.keys(charObj).length;

    }
}
