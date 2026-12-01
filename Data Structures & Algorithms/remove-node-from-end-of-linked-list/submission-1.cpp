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
        ListNode* iterator = head;
        int count = 0;

        while(iterator){
            count++;
            iterator = iterator->next;
        }

        if(count == n){
            return head->next;
        }

        int removableNode = count - n;
        ListNode* prev = head;
        ListNode* curr = head->next;
        int itr = 1;
        
        while(curr){
            if(itr == removableNode){
                prev->next = curr->next;
                curr->next = NULL;
                break; 
            }

            itr++;
            prev = prev->next;
            curr = curr->next;
        }

        return head;        
    }
};
