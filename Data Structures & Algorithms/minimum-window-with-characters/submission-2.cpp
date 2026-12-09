class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char , int >  freq  ;
        set<char> unique_char ;
        for(auto c : t) {
            freq[c]++ ;
            unique_char.insert(c) ;
        }
        int nbr_unique = unique_char.size() ;
        int l = 0  ;
        unordered_map<char, int> seen ;
        int matches =  0 ;
        int start = 0;
        int len =  s.size();
        while(l<s.size()){
            if(freq[s[l]]){
                break;
            } 
            else l++ ;
        }
        deque <int > index ;
        int end = -1 ;
        for(int r = l ; r< s.size(); r++){
            if( freq[s[r]]){    
                index.push_front(r) ;
                seen[s[r]] ++ ;
                if(seen[s[r]] == freq[s[r]] ){
                    matches++ ;
                }
                while ( !index.empty() && (seen[s[index.back()]]> freq[s[index.back()]])){
                        seen[s[index.back()]] --;
                        index.pop_back();
                }
                l = index.back() ; 
                if(matches == nbr_unique && len > (r -l +1)) {
                    start = l ;
                    len = (r -l +1) ;
                }
            }

        }
        if( matches != nbr_unique) return ""; 
        return s.substr(start, len ) ;
        
    }
};