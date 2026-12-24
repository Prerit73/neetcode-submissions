class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX, res = 0;
        for (int p : prices) {
            minPrice = min(minPrice, p);
            res = max(res, p - minPrice);
        }
        return res;
    }
};
