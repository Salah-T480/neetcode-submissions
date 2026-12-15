class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        map<int,int> seen ;
        int val = -1 ;
        for(auto x: nums){
            if(seen[x]) {
                val = x ;
                break ;
            }
            seen[x ] ++ ;
        }
        return val;
    }
};
