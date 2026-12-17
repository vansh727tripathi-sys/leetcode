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
    ListNode* middleNode(ListNode* head) {
        ListNode*slow=head;
        ListNode*fast=head;
        while(fast->next!=NULL && fast->next->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        if(fast->next==NULL)return slow;
        return slow->next;
    }
    ListNode* deleteMiddle(ListNode* head) {
        if(head==NULL || head->next==NULL)return nullptr;
        ListNode*temp=head;
        ListNode*temp1=middleNode(head);
        while(temp->next!=temp1){
            temp=temp->next;
        }
        temp->next=temp1->next;
        delete temp1;
        return head;

        
    }
};
