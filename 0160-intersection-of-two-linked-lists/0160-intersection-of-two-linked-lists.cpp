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
        int countA=0;int countB=0;
        ListNode* tempA=headA;
        while(tempA!=NULL){
            tempA=tempA->next;
            countA++;
        }

        ListNode* tempB=headB;
        while(tempB!=NULL){
            tempB=tempB->next;
            countB++;
        }

        tempA=headA;tempB=headB;
        if (countA>countB){
        for(int i=0;i<countA-countB;i++) tempA=tempA->next;
        }

        if (countB>countA){
        for(int i=0;i<countB-countA;i++) tempB=tempB->next;
        }

        while(tempA!=tempB){
            tempA=tempA->next;
            tempB=tempB->next;
        }
        return tempA;

        

        
    }
};