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
        int l =0 ;
        unordered_map<char, int> seen ;
        int matches =  0 ;
        int start = 0;
        int len = s.size() ;
        for(int i = 0 ; i< s.size(); i++){
            if( freq[s[i]]){
                l = i ; 
                break;
            }
        }
        deque <int > index ;
        for(int r = 0 ; r< s.size(); r++){

            if( freq[s[r]]){    
                index.push_front(r) ;
                seen[s[r]] ++ ;
                if(seen[s[r]] == freq[s[r]] ){
                    matches++ ;
                }   
                if(seen[s[r]]> freq[s[r]] && s[r] == s[l]){
                    seen[s[l]] -- ;
                    l++ ;
                    index.pop_back();
                    while ( !index.empty() && (seen[s[index.back()]]> freq[s[index.back()]])){
                        seen[s[index.back()]] --;
                        index.pop_back();
                    }
                    l = index.back() ;
                }
                
                if(matches == nbr_unique) {
                    cout<<'l'<<l<<' '<<'r'<<r<<' '<<"matches"<<matches<<endl;
                    if(len > (r-l+1)){
                        len = (r-l+1);
                        start = l ;
                    }
                } 
            }

        }
        cout<<start;
        if( matches != nbr_unique) return ""; 
        return s.substr(start ,len) ;
        
    }
};