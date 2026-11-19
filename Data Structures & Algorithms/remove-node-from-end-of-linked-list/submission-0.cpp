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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int tracker = 0;
        ListNode* curr = head;
        while(curr != nullptr){
            tracker++;
            curr = curr->next;
        }
        int remove = tracker - n;
        if(remove == 0){
            return head->next;
        }
        curr = head;
        for(int i = 0; i < tracker - 1; i++){
            if ((i+1) == remove){
                curr->next = curr->next->next;
                break;
            }
            curr = curr->next;

        }
        return head;
    }
};
