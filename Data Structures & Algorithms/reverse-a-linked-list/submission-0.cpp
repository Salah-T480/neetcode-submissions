
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* curr=head;
        ListNode* prev=nullptr ;
        ListNode* nx = nullptr ;
        if(curr == nullptr) return nullptr ;
        while(curr->next != nullptr){
            nx = curr ->next ;
            curr ->next = prev ;
            prev =  curr ;    
            curr= nx ;

        }
        curr ->next = prev ;    
        return curr ;
    }
};

