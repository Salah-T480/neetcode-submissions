
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        
        int l =0 ;
        int r = 1 ;
        int Min = INT_MAX ;
        int ans =  0 ;
        while(r< prices.size() ){
            if( (prices[r] - prices[r-1]) >= 0){
                Min = min(Min,prices[l]);
                ans = max(ans , prices[r] -  Min) ;
                r++ ;
            }
            else{
                
                
                while ( r< prices.size() &&  (prices[r]-prices[r-1])<=0)
                {
                    r++ ;
                }
                l = r-1 ;
                
            }
        }
        return ans ;
    }
};