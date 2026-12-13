class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int total = 0 ;
        ListNode * pnt1 = l1 ;
        ListNode * pnt2 = l2 ;
        ListNode * helper = new ListNode(-1) ;
        ListNode * prev = helper ;
        ListNode * tail = helper;
        while ( pnt1!= nullptr && pnt2!=nullptr )
        {
            int sum_two_node = (pnt1->val + pnt2->val) ;
            total+= sum_two_node ;

            ListNode * node = new ListNode((total)%10) ;
            total/=10;
            prev ->next = node ;
            prev = node ;
       
            pnt1= pnt1->next ;
            pnt2= pnt2->next ;
        }
        while (pnt1!= nullptr)
        {   
            total+= (pnt1->val) ;
            ListNode * node = new ListNode((total)%10) ;
            total/=10 ;
            prev ->next = node ;
            prev = node ;
       
            pnt1= pnt1->next ;

        }
        
        while (pnt2!= nullptr)
        {   
            total+= (pnt2->val) ;
            ListNode * node = new ListNode((total)%10) ;
            total/=10 ;
            prev ->next = node ;
            prev = node ;
            pnt2= pnt2->next ;

        }
        while (total!= 0)
        {
            ListNode * node = new ListNode((total)%10) ;
            total/=10 ;
            prev ->next = node ;
            prev = node ;
            
        }
        
        
        //cout<<total<<endl ;
        



        return helper->next  ;
    }
};