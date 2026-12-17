class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int product = 1,zeroCount=0;

        for(int num:nums){
            if(num!=0){
                product *= num;
            }else{
                zeroCount++;
            }
        }

        if(zeroCount>1){
            return vector<int>(nums.size(),0);
        }

        vector<int>ans;

        for(int num:nums){
            if(zeroCount){
                if(num==0){
                    ans.push_back(product);
                }else{
                    ans.push_back(0);
                }
            }else{
                ans.push_back(product/num);
            }
        }

        return ans;
    }
};
