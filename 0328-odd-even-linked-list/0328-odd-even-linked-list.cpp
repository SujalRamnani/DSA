
class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
         
         if(head==NULL) return  head;
         ListNode* dummy1=new ListNode(-1);ListNode* t1=dummy1;
         ListNode* dummy2=new ListNode(-1);ListNode* t2=dummy2;

         ListNode* temp=head;
         while(temp!=NULL){
            t1->next=temp;
            temp=temp->next;
            t1=t1->next;

            t2->next=temp;
            if (temp) temp=temp->next;

            t2=t2->next;
         }
         t1->next=dummy2->next;
         return dummy1->next;

        
    }
};