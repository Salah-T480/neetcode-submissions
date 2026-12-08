class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        map<char, int > frequency ;
        for(auto c : s1){
            frequency[c]++ ;
        }
        int l =  0;
        map<char, int > seen ;
        for(int r= 0 ; r<s2.size() ; r++){
            if(frequency[s2[r]]){
                seen[s2[r]]++ ;
                while (seen[s2[r]] > frequency[s2[r]])
                {
                    seen[s2[l]] -- ;
                    l++ ;
                }
                if((r-l+1) == s1.size()) return true ;                
            }
            else{
                while (l<r)
                {
                    seen[s2[l]] -- ;
                    l++ ;
                }
                l++ ;
            }
        }
        return false ;
    }
};
