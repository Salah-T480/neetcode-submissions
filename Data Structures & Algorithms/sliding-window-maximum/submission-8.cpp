
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> ans ;
        int l =0 ;
        int r = 0 ;
        deque<int> q ;
        while (r<nums.size())
        {
            while(!q.empty() && nums[q.back()] < nums[r] ){
                q.pop_back() ;
            }
            if(!q.empty() && l>q.front())q.pop_front() ;
            q.push_back(r) ;
            if(r+1 >=k){
                ans.push_back(nums[q.front()]) ;
                l++ ;
            }
            r++ ;
        }
        
        return ans ;
    
    }
};