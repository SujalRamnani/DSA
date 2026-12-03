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
        //pehle reverse karo
        ListNode* curr=head;
        ListNode* prev=NULL;
        while(curr!=NULL){
            ListNode* next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        ListNode* newHead=prev;
        ListNode* temp=newHead;
       int sum=0;
       int power=0;
        while(temp!=NULL){
            sum+=temp->val*pow(2,power);
            power++;
            temp=temp->next;

        }
        return sum;
        
    }
};