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
    ListNode* reverseList(ListNode* head) {
        // ListNode *prev = nullptr, *next_ = nullptr, *curr = head;

        // while(curr){
        //     next_ = curr->next;
        //     curr->next = prev;
        //     prev = curr;
        //     curr = next_;
        // }

        // return prev;

        if(!head || !head->next){
            return head;
        }

        ListNode* prev = reverseList(head->next);
        ListNode* front = head->next;
        front->next = head;

        head->next = nullptr;
        return prev;
    }
};
