class Solution {
public:
    ListNode * get_middle(ListNode* head ){
        ListNode * slow = head ;
        ListNode * fast = head ;
        while(fast->next != nullptr && fast->next->next != nullptr && fast->next->next->next != nullptr){
            slow = slow->next ;
            fast = fast->next ->next ;
        } 
        return slow ;
    }

    ListNode * reverse_listNode( ListNode* head){
        ListNode * prev = nullptr ;
        ListNode * curr = head ;
        while (curr)
        {
            ListNode* next_node = curr->next ;
            curr ->next = prev ;
            prev = curr ;
            curr = next_node ;
        }
        return  prev ;
        
    }
    void reorderList(ListNode* head) {
        // get the middle node 
        ListNode * mid = get_middle(head ) ;
        // get the next node  as new head
        ListNode * head2 = mid->next ;
        // separte the two node 
        mid->next = nullptr ;
        // reverse the second listNode 
        head2 = reverse_listNode( head2 ) ;
        ListNode * head1 = head ;
        while (head2!= nullptr && head1!= nullptr)
        {
            ListNode * next_node1 = head1->next ;
            ListNode * next_node2 = head2 ->next ;
            head1 ->next = head2 ;
            if(next_node1 != nullptr ) head2 ->next = next_node1 ;
            head1 = next_node1 ;
            head2 = next_node2 ;
        }
    }
};
