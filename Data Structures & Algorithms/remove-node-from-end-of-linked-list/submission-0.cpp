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
        ListNode *temp = head;
        int count = 0;
        while( temp != nullptr ){
            count++;
            temp = temp->next;
        }

        if (count == n) {
            return head->next;
        }

        temp = head;
        int m = count - n;
        for ( int i = 0 ; i < m - 1 ; i++){
            temp = temp->next;
        }

        temp->next = temp->next->next;

        return head;
    }
};