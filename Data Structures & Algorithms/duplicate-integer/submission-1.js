class Solution {
    /**
     * @param {number[]} nums
     * @return {boolean}
     */
    hasDuplicate(nums) {
        // nums.sort();
        // let i = 1,n=nums.length;
        // while(i<n){
        //     if(nums[i]==nums[i-1]){
        //         return true;
        //     }
        //     i++;
        // }
        // return false
        let obj={};
        for(let num of nums){
            if(obj.hasOwnProperty(num)){
                return true;
            }
            obj[num] = num;
        }
        return false;
    }
}
