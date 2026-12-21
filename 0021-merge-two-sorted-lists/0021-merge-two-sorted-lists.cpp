
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* dummy=new ListNode(-1);
        ListNode* temp=dummy;

        ListNode* i=list1;
        ListNode* j=list2;
            
            while(i!=NULL && j!=NULL){
                if (i->val<=j->val){
                    temp->next=i;
                    i=i->next;
                   temp=temp->next;
                }
                else{
                    temp->next=j;
                    j=j->next;
                    temp=temp->next;
                }
            }
while(i!=NULL){
    temp->next=i;
                    i=i->next;
                    temp=temp->next;
}
while(j!=NULL){
    temp->next=j;
                    j=j->next;
                   temp=temp->next;
}
return dummy->next;
    }
};