
class Solution {
public:
    Node* copyRandomList(Node* head) {
        map<Node * , int> address_index ;
        Node * curr = head ;
        int index =  0;
        while (curr!= nullptr)
        {
            address_index[curr] = index ;
            index ++ ;
            curr =curr ->next ;
        }
        vector<Node *> new_address  ;
        Node *helper = new Node(-1) ;
        Node * prev = helper ;
        curr =head ;
        while(curr != nullptr){
            Node * node = new Node(curr->val) ;
            prev->next = node ;
            prev = node ;
            new_address.push_back(node);
            curr= curr->next ;
        }
        curr= head ;

        Node * pnt2  = helper->next ;
        while (curr!= nullptr)
        {
            if(curr->random == nullptr) {
                pnt2->random = nullptr ;
            }
            else{
                pnt2->random = new_address[address_index[curr->random]] ;
            }
            pnt2= pnt2->next ;
            curr = curr->next ;
        }

        return helper->next ;

        


    }
};
