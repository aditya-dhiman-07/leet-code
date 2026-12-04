class Solution {
private:
    void insertNode(ListNode*& head, int value) {
        ListNode* temp = new ListNode(value);
        if (head == nullptr || value <= head->val) {
            temp->next = head;
            head = temp;
            return;
        }

        ListNode* ptr = head;
        while (ptr->next && ptr->next->val < value) {
            ptr = ptr->next;
        }

        temp->next = ptr->next;
        ptr->next = temp;
    }

public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if (lists.empty()) return nullptr;

        ListNode dummy(0, lists[0]);
        for (int i = 1; i < (int)lists.size(); i++) {
            ListNode* temp = lists[i];
            while (temp) {
                insertNode(dummy.next, temp->val);
                temp = temp->next;
            }
        }
        return dummy.next;
    }
};