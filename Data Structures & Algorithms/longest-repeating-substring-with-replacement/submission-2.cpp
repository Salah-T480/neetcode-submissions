class Solution {
public:
    int characterReplacement(string s, int k) {
        map<char,int>  occurence ;
        int l =0  ;
        int ans =  0 ;
        int nbr_dominant = 0 ;
        for( int r =  0  ; r< s.size() ; r++){
            occurence[s[r]]++ ;
            nbr_dominant = max( nbr_dominant , occurence[s[r]]) ;
            int nbr_replacement = ( r-l + 1 -nbr_dominant ) ;
            while (nbr_replacement > k)
            {
                occurence[s[l]] -- ;
                nbr_dominant = max( nbr_dominant , occurence[s[l]]) ;
                l++ ;
                nbr_replacement = ( r-l + 1 -nbr_dominant ) ;
            }
            ans = max(ans  , r-l+1);
        }
        return ans ;
    
    }
};
