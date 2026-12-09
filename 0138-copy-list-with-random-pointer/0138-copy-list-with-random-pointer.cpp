class Solution {
private:
    int findNode(Node* head, Node* target) {
        Node* ptr = head;
        int i = 0;
        while (ptr && ptr != target) {
            i++;
            ptr = ptr->next;
        }
        return ptr ? i : -1;
    }

public:
    Node* copyRandomList(Node* head) {
        if (!head) return nullptr;

        Node dummy(0);
        Node* temp = &dummy;

        Node* ptr = head;
        int n = 0;
        while (ptr) {
            n++;
            ptr = ptr->next;
        }

        ptr = head;
        vector<pair<int, int>> arr;
        arr.reserve(n);
        while (ptr) {
            if (ptr->random) {
                arr.push_back({ptr->val, findNode(head, ptr->random)});
            } else {
                arr.push_back({ptr->val, n});
            }
            ptr = ptr->next;
        }

        for (int i = 0; i < n; i++) {
            Node* curr = new Node(arr[i].first);
            temp->next = curr;
            temp = temp->next;
        }

        temp = dummy.next;
        for (int i = 0; temp && i < n; temp = temp->next, i++) {
            int steps = arr[i].second;
            if (steps == n || steps < 0) {
                temp->random = nullptr;
                continue;
            }
            Node* p = dummy.next;
            while (steps-- && p) {
                p = p->next;
            }
            temp->random = p;
        }

        return dummy.next;
    }
};