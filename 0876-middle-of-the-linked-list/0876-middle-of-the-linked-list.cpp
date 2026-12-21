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
    //    if (head==NULL) return head;
    //    ListNode* slow=head;
    //    ListNode* fast=head;

    //    while(fast!=NULL && fast->next!=NULL){
    //     slow=slow->next;
    //     fast=fast->next->next;
    //    }
    //    return slow;

    if (head==NULL) return head;
    ListNode* temp=head;
    int len=0;
    while(temp!=NULL){
        temp=temp->next;
        len++;
    }

    temp=head;
    int size=len/2;
    for(int i=0;i<size;i++) temp=temp->next;
    return temp;
    }
};