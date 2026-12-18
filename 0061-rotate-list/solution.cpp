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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==NULL || head->next==NULL || k==0)return head;
        ListNode*temp=head;
        int len=0;
        while(temp!=NULL){
            len++;
            temp=temp->next;
        }
        k=k%len;
        if(k==0)return head;
        while(k){
        ListNode*front=head;
        ListNode*secondlast=head;
        ListNode*last=head;
        while(last->next!=NULL){
            secondlast=last;
            last=last->next;
        }
        last->next=front;
        secondlast->next=NULL;
        head=last;
        k--;
        }
        return head;
        
    }
};
