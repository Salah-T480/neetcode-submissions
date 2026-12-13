
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int i = 0 ;
        ListNode * curr = head ;
        while (curr != nullptr)
        {
            curr= curr->next ;
            i ++ ;
        }
        n  =  i - n  + 1 ;
        if( n == 1){
            return head->next;
        }
        
        int index = 1 ;
        ListNode* prev = nullptr ;
         curr = head ;
        while (index != n)
        {
            prev = curr ;
            curr = curr->next ;
            index ++ ;

        }
        //cout<<index <<' '<<n <<endl;
        ListNode* nxt = curr->next ;
        prev ->next = nxt ;
        

        return head ;
    }
};
