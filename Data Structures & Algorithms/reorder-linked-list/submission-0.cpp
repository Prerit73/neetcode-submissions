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
        ListNode *firstNode = head,*secondNode = nullptr, *slow=head,*fast=head;

        while(fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;
        }
        secondNode = slow->next;
        slow->next = nullptr;

        slow = nullptr;fast = nullptr;

        while(secondNode){
            fast = secondNode->next;
            secondNode->next = slow;
            slow = secondNode;
            secondNode = fast;

        }
        secondNode = slow;

        while(firstNode && secondNode){
            slow = firstNode->next;
            fast = secondNode->next;

            firstNode->next = secondNode;
            secondNode->next = slow;

            firstNode = slow;
            secondNode = fast;
        }

    }
};