
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        
        int l =0 ;
        int r = 1 ;
        int Min = INT_MAX ;
        int ans =  0 ;
        while(r< prices.size() ){
            if( (prices[r] - prices[l]) >= 0){
                Min = min(Min,prices[l]);
                ans = max(ans , prices[r] -  Min) ;
            }
            else{
                l = r ;                 
            }

            r++ ;
        }
        return ans ;
    }
};