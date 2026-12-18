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
        ListNode*temp=head;
        ListNode*prev=NULL;
        ListNode*front=NULL;
        while(temp!=NULL){
            front=temp->next;
            temp->next=prev;
            prev=temp;
            temp=front;
        }
        return prev;

        
    }
        
    ListNode* reverseKGroup(ListNode* head, int k) {
        
        ListNode*temp=head;
        
        ListNode*prevnode=NULL;
        while(temp!=NULL){
        int cnt=1;
        ListNode*kthnode=NULL;
        kthnode=temp;
        while(cnt!=k && kthnode!=NULL){
            cnt++;
            kthnode=kthnode->next;
        }
        if(kthnode==NULL){
            if(prevnode!=NULL)prevnode->next=temp;
        break;}
        ListNode*nextnode=NULL;
        nextnode=kthnode->next;
        kthnode->next=NULL;
        reverseList(temp);
        if(temp==head)head=kthnode;
        else{
            prevnode->next=kthnode;
        }
            prevnode=temp;
            temp=nextnode;
        

        }
        return head;
    }

        
    
};
