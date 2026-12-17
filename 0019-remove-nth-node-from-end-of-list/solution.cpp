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
    void removenextnode(ListNode* nd){
        if(nd==NULL || nd->next==NULL)return;
        ListNode*temp=nd->next;
        nd->next=nd->next->next;
        delete temp;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode*t1=head;
        int size=0;
        while(t1!=NULL){
            size++;
            t1=t1->next;
        }
        int index=size-n+1;
        if(index==1){
            ListNode*tem=head;
            head=head->next;
            delete tem;
            return head;
        }
        ListNode*t2=head;
        int count=1;
        while(count!=index-1){
            count++;
            t2=t2->next;
        }
        removenextnode(t2);
        return head;
    }
};
