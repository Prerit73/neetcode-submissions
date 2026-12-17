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
        ListNode *tail = head,*prev = head;

        while(n && tail){
            tail = tail->next;
            n--;
        }

        if(!tail){
            return head->next;
        }

        while(tail->next){
            tail = tail->next;
            prev = prev->next;
        }

        prev->next = prev->next->next;

        return head;

    }
};
