class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        map<int,int> seen ;
        int l = 0; 
        int ans  =  0 ;
        
        for(int i = 0 ;  i< s.size() ;i++){
            if(seen[ s[i] - 'a' ]){
                while( l< i ){
                    if( s[l] == s[i]){
                        l++ ;
                        break;
                    }
                    else{
                        seen[s[l] -'a'] = 0;
                    }
                    l++ ;
                }
            }
            else{
                seen[s[i]-'a']=1 ;
            }
            ans = max(ans , i-l+1) ;
        }
        return ans ;
    }
};
