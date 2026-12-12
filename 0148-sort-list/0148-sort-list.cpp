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
private:
    // function to merge two linked list
    ListNode* mergeList(ListNode* left, ListNode* right){
        ListNode dummy(0);
        ListNode* temp = &dummy;
        while(left&&right){
            if(left->val<right->val){
                temp->next = left;
                left = left->next;
            }
            else{
                temp->next = right;
                right = right->next;
            }
            temp = temp->next;
        }
        
        temp->next = (left!=nullptr)?left:right;
        return dummy.next;
    }
    // function to split the linked list
    ListNode* splitList(ListNode* head){
        ListNode* slow = head;
        ListNode* fast = head->next;

        while(fast&&fast->next){
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* second = slow->next;
        slow->next = nullptr;
        return second;
    }
public:
    ListNode* sortList(ListNode* head) {
        if(head==nullptr||head->next == nullptr) return head;
        ListNode* second = splitList(head); 
        ListNode* left = sortList(head);
        ListNode* right = sortList(second);
        return mergeList(left,right); 
    }
};