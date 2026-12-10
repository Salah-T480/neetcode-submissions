
class Solution {
public:
    
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* head3 ;
        ListNode* head1 = list1 ;
        ListNode* head2 = list2 ;
        if(head1== nullptr && head2 == nullptr) return nullptr ;
        if(head1!= nullptr && head2== nullptr) return head1 ;
        if(head1== nullptr && head2!= nullptr) return head2 ;
        if(head1->val > head2->val){
            head3 = head2 ;
            head2 = head2->next ;
        }else{
            head3 = head1 ;
            head1 = head1->next ;
        }
        ListNode* prev = head3   ;
        while(head1!= nullptr && head2 != nullptr ){
            cout<<"h";
            cout<<head1->val <<' '<< head2->val<<endl ;
            if(head1->val > head2->val){
                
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
        




        return head3 ;
    }
};