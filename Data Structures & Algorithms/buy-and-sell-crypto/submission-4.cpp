class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min_buy = prices[0] ;
        int ans =  0 ;
        for(auto x : prices ){
            min_buy = min(x, min_buy) ;
            ans = max(ans,x - min_buy) ;
        }
        return ans ;
    }
};
