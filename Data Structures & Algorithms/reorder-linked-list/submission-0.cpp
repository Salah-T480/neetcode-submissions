/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */


class Solution {
public:
    void reorderList(ListNode* head) {
        deque<ListNode *> addr ;
        ListNode * curr = head ;
        while ( curr != nullptr){
            addr.push_back(curr) ;
            curr = curr->next ;
        }
        ListNode * prev = new ListNode(-1) ;
        while( !addr.empty()){
            ListNode * left =  addr.front() ;
            ListNode * right = addr.back() ;
            if(left == right) {
                prev->next = left ;
                prev = left ;
                break;
            }
            prev -> next = left ;
            left->next = right ;
            prev = right ;
            addr.pop_back() ;
            addr.pop_front() ;
        }
        prev ->next = nullptr ;
    }
};