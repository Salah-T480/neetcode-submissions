
class Solution {
public:
    Node* copyRandomList(Node* head) {
        map<Node * , Node *> original_to_copy ;
        Node * curr = head ;
        Node *helper = new Node(-1) ;
        Node * prev = helper ;
        curr = head ;
        while(curr != nullptr){
            Node * node = new Node(curr->val) ;
            original_to_copy[curr] = node ;
            prev->next = node ;
            prev = node ;
            curr= curr->next ;
        }
        original_to_copy[nullptr] = nullptr ;
        curr= head ;

        Node * pnt2  = helper->next ;
        while (curr!= nullptr)
        {
            pnt2->random = original_to_copy[curr->random] ;
            pnt2= pnt2->next ;
            curr = curr->next ;
        }

        return helper->next ;

    }
};