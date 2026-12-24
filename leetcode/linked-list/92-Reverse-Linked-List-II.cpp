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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
          if (!head || left == right) return head;
         ListNode* dummy=new ListNode(0, head); 
        ListNode* temp = dummy;
       for(int i=1;i<left;i++){
            temp=temp->next;
        }
        ListNode* curr=temp->next;
        ListNode*prev=NULL;
        ListNode*next=NULL;
        for (int i=0;i<=right-left;i++) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        temp->next->next=curr;
        temp->next=prev;
        return dummy->next;
    }
};