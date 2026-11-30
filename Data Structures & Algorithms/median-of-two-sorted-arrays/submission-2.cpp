class Solution {
public:
    double getMedian(vector<int>& a , vector<int>& b,int half){
        if(half<a.size()){
            if((a.size()+b.size())%2==0){
                return (a[half]+a[half-1])/2.0;
            }
            else{
                return a[half];
            }
        }
        else{
            int remain = half - a.size() ;
            int index = remain -1 ;
            if( (a.size()+b.size())%2==0){
                if(index-1<0){
                    return (a.back()+ b[0])/2.0 ;
                }
                else{
                    return (b[index-1]+b[index])/2.0;
                }
            }
            else{
                return b[index] ;
            }
        }

    }
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int total = nums1.size() + nums2.size(); 
        int half = total/2 ;
        if(nums1.size()==0){
            return getMedian(nums2,nums1,half);
        }
        if(nums2.size()==0){
            return getMedian(nums1,nums2,half);
        }
        
        int l =  0  ;
        int r = nums1.size()-1;
        while (true){
            int i = l + (r -l )/2 ;
            if( l<= r){
                int j = half - i - 2 ;

                int Aright  = ( i+1 < nums1.size() ? nums1[i+1]  : INT_MAX) ; 
                int Bright  = ( j+1 < nums2.size() ? nums2[j+1]  : INT_MAX) ; 
                int Aleft  = ( i >=0 ? nums1[i]  : INT_MIN) ; 
                int Bleft  = ( j >=0 ? nums2[j]  : INT_MIN) ; 
                if( Aleft <= Bright && Bleft <= Aright){
                    if( total%2 ==0)  return ((max(Aleft,Bleft)+min(Aright,Bright))/2.0) ;
                    return  min(Aright,Bright)/1.0;
                }
                else if(Aleft> Bright){
                    r = i - 1 ;
                }
                else{
                    l = i + 1 ;
                }

            }
            else if (r<0) {
                //  num2 then num1 
                return getMedian(nums2,nums1,half);
            }
            else{
                return getMedian(nums1,nums2,half);

            }
        }
    }
};