class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int carry= 0;
        
        ListNode * pnt1 = l1 ;
        ListNode * pnt2 = l2 ;
        ListNode * helper = new ListNode(-1) ;
        ListNode * prev = helper ;
        
        while ( !(pnt1 == nullptr && pnt2 ==nullptr && carry==0) )
        {
            int val1 = 0 ;
            int val2 = 0 ;

            if(pnt1 != nullptr){
                val1 = pnt1->val ;
                pnt1= pnt1->next ;
            }
            if(pnt2 != nullptr){
                val2 = pnt2->val ;
                pnt2= pnt2->next ;
            }

            int sum_two_node = val1+ val2 + carry  ;
            int val_node = (sum_two_node)%10 ;
            carry = sum_two_node/10 ;

            ListNode * node = new ListNode(val_node) ;
            prev ->next = node ;
            prev = node ;
       
            
        }
        
        return helper->next  ;
    }
};