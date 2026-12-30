class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        // first find the size of the linkedlist
        ListNode* temp = head;
        int count = 0;
        while(temp != nullptr){
            count++;
            temp = temp->next;
        }
        // if nth node from the end is the head node
        if (count == n){
            ListNode* del = head;
            head = head->next;
            delete del;
            return head;
        }
        // LinkedList Size - n is also how many iteration it can reach from head to the last nth node
        ListNode* curr = head;
        int iteration = count - n - 1; // stop at the previous node before the remove node
        while (iteration > 0){
            curr = curr->next;
            iteration--;
        }
        // Relink before releasing memory of the removed node
        ListNode* del = curr->next;
        curr->next = curr->next->next; 
        delete del;
        return head;
    }
};
