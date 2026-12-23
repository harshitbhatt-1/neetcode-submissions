class Solution {
public:
     ListNode* reverseList(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* curr = head;
        ListNode* next = NULL;

        while(curr!=NULL){
            next = curr -> next;
            curr -> next = prev;

            prev = curr;
            curr = next;
        }
        return prev;
    }
    void reorderList(ListNode* head) {
        
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast && fast->next){
            slow = slow->next;
            fast = fast -> next ->next;
        }

        ListNode* rev = reverseList(slow);

        ListNode* curr = head;

        while(rev -> next != NULL){
            ListNode* tempcurr = curr->next;
            curr -> next = rev;

            ListNode* temprev = rev->next;
            rev->next = tempcurr;

            curr = tempcurr;
            rev = temprev;

        }
    }
};
