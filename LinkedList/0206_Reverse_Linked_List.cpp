class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        if (head == nullptr) return head;
        ListNode* curr = head;
        ListNode* prev = nullptr;
        while (curr != nullptr){
            ListNode* record = curr->next;
            curr->next = prev;
            prev = curr;
            curr = record;
        }
        return prev;
    }
};
