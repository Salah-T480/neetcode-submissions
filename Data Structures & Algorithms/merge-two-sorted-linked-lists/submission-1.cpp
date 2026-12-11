
class Solution {
public:
    
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* head3 = new ListNode(-1);
        ListNode* head1 = (list1 != nullptr ?  list1: list2) ;
        ListNode* head2 = ( head1 == list1  ? list2 : list1) ;
        
        ListNode* prev = head3   ;
        while(head1!= nullptr && head2 != nullptr ){
            if(head2->val <= head1->val){
                prev->next = head2 ;
                prev = head2 ;
                head2 = head2->next ;
                
            }else{
                prev->next = head1 ;
                prev = head1 ;
                head1 = head1->next ;
            }
        }
        if(head1 != nullptr) prev->next = head1;
        if(head2 != nullptr) prev->next = head2;
        return head3->next ;
    }
};