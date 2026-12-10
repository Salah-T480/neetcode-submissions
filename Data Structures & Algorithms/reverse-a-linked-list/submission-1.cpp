class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* curr=head;
        ListNode* prev=nullptr ;
        ListNode* nx = nullptr ;
        while(curr != nullptr){
            nx = curr ->next ;
            curr ->next = prev ;
            prev =  curr ;    
            curr= nx ;
        }
        return prev ;
    }
};