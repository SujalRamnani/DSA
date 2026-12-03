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
    int getDecimalValue(ListNode* head) {
        if (head==NULL) return 0;
        //pehle linkedlist ko reverse kardo fir piche se badhao
        ListNode* prev=NULL;
        ListNode* curr=head;
        while(curr!=NULL){
            ListNode* next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        //naya head prev hai
        ListNode* newHead=prev;
        int sum=0;
        int power=0;

        ListNode* temp=newHead;
        while(temp!=NULL){
            sum+=temp->val*pow(2,power);
            power++;
            temp=temp->next;

        }
return sum;
        
    }
};