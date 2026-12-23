class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX;
        int maxPro = 0;

        for(int p : prices){
            minPrice = min(minPrice,p);
            maxPro = max(maxPro, p - minPrice);
        }

        return maxPro;
    }
};
