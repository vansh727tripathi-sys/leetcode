/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* temp1=headA;
        ListNode* temp2=headB;
        int l1=0;
        int l2=0;
        while(temp1!=NULL){
            l1++;
            temp1=temp1->next;
        }
        while(temp2!=NULL){
            l2++;
            temp2=temp2->next;
        }
        int d=abs(l2-l1);
        int cnt=0;
        ListNode* temp3=headA;
        ListNode* temp4=headB;
        
        if(l1>l2){
            while(cnt!=d){
                cnt++;
                temp3=temp3->next;
                }
                }
       else{
           while(cnt!=d){
                cnt++;
                temp4=temp4->next;
            }
            
       }
       while(temp3!=temp4){
           temp3=temp3->next;
           temp4=temp4->next;
       }
       return temp3;
          
        

    }
};
