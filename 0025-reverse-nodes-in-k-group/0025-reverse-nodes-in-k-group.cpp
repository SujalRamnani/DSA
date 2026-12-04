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
ListNode* reverse(ListNode* head,int times){
    ListNode* curr=head;
    ListNode* prev=NULL;
    while(times--){
        ListNode* next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    return prev;
}
    ListNode* reverseKGroup(ListNode* head, int k) {
         if (head==NULL) return head;
           int size=k;
        ListNode* left=head;
        ListNode* right;
        ListNode* prevLeft=NULL;
        ListNode* res=NULL;

        while(true){
            right=left;
            for(int i=0;i<(size-1);i++){
                if (right==NULL) break;
                right=right->next;
            }
           
            if (right){
                 ListNode* nextLeft=right->next;
                 reverse(left,size);
                
             if (prevLeft)   prevLeft->next=right;
                if (res==NULL) res=right;
                prevLeft=left;
                
                left=nextLeft;
            }
            else{
             if (prevLeft)   prevLeft->next=left;
                if (res==NULL) res=left;
                break;
            }
        }
        return res;
        
    }
};