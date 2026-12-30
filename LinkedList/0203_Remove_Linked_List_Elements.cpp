class Solution {
public:
    ListNode* removeElements(ListNode* head, int val) {
        if (head == nullptr){
            return head;
        }
        while(head != nullptr && head->val == val){
            ListNode* del = head;
            head = head->next;
            delete del;
        }
        ListNode* temp = head;

        while(temp!= nullptr && temp->next != nullptr){
            if (temp->next->val == val){
                ListNode* del = temp->next;
                temp->next = temp->next->next;
                delete del;
            }
            else{
                temp = temp->next;
            }
            
        }
        return head;
    }
};
