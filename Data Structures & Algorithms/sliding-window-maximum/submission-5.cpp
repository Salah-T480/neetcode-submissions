class Solution {
public:
    pair<int , int > get_max_index(vector<int> & nums , int start , int end,bool sortedDesc ){
        if(sortedDesc) return {nums[start] , 1};
        int Max = INT_MIN ;
        int index = -1 ;
        for(int i = start ;  i<= end ;i++){
            if( nums[i]>= Max){
                Max = nums[i] ;
                index = i ;
            }
        }
        return {Max , index - start+1  } ;
    }
    bool isSortedDesc(vector<int > &nums){
        for(int i  = 1 ; i< nums.size() ; i++){
            if( nums[i-1]>nums[i]) return false ;
        }
        return true ;
    }
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> ans ;
        bool sortedDesc = isSortedDesc(nums) ;
    

    
        pair<int , int > max_index = get_max_index(nums , 0 , k-1, sortedDesc) ;
        int l =  0 ;
        int r = k -1 ;
        while (r<nums.size() ){

            if( max_index.second ){
                if( max_index .first < nums [r] ){
                    max_index.first = nums[r] ;
                    max_index.second = k ;
                }
                ans .push_back(max_index.first) ;
            }
            else{
                max_index = get_max_index(nums  ,l , r, sortedDesc) ;
                ans .push_back(max_index.first) ;
            }
            //cout<<'l'<<l<<' '<<'r'<<r<<' '<<'m'<<max_index.first <<' '<<'v'<<max_index.second<<endl ;
            l++ ;
            r++;
            max_index.second --; 
        }
        
        return ans ;
    
    }
};