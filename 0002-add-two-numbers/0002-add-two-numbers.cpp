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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode dummy(0);
        ListNode* cur = &dummy;
        ListNode* t1=l1;
        ListNode* t2=l2;
        int carry=0;
        while(t1!=NULL || t2!=NULL){
            int sum=0;
            sum+=carry;
            if(t1)sum=sum+t1->val;
            if(t2)sum=sum+t2->val;
            ListNode* newnode=new ListNode(sum%10);
            carry=sum/10;
            cur->next=newnode;
            cur=cur->next;
            if(t1)t1=t1->next;
            if(t2)t2=t2->next;
        }
        if(carry){
            ListNode* curnode= new ListNode(carry);
            cur->next=curnode;
        }
        return dummy.next;
    }
};
