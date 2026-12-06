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
        ListNode* tempA=headA;
        ListNode* tempB=headB;
        int lenA=0;
        while(tempA!=NULL){
            tempA=tempA->next;
            lenA++;
        }
        int lenB=0;
        while(tempB!=NULL){
            tempB=tempB->next;
            lenB++;
        }
        tempA=headA;
        tempB=headB;
        if (lenA>lenB){
            for(int i=0;i<lenA-lenB;i++) tempA=tempA->next;
        }
        if (lenB>lenA){
            for(int i=0;i<lenB-lenA;i++) tempB=tempB->next;
        }

        //abb dono same point se start karenge
        while(tempA!=tempB){
            tempA=tempA->next;
            tempB=tempB->next;
           
        }
        return tempA;
        
    }
};