#include <iostream>
using namespace std;

class node {
public:
    int val;
    node* next;
    node(int val) {
        this->val = val;
        next = NULL;
    }
};

class list {
private:
    int length;
    node* head;

public:
    list() {
        length = 0;
        head = NULL;
    }

    void insert(int pos, int val) {
        node* n = new node(val);
        if (head == NULL) {
            head = n;
            head->next = head;
        }
        else {
            node* curr = head;
            for (size_t i = 1; i < pos - 1; i++) {
                curr = curr->next;
            }
            n->next = curr->next;
            curr->next = n;
            while (curr->next != head) {
                curr = curr->next;
            }
            curr->next = head;
        }
        length++;
    }

    void print() {
        node* temp = head;
        if (temp == NULL) {
            cout << "List is empty" << endl;
            return;
        }
        else {
            do {
                cout << temp->val << "->";
                temp = temp->next;
            } while (temp != head);
            cout << "NULL" << endl;
        }
    }

    void remove(int pos) {
        node* curr = head;
        node* slow = NULL;

        if (head == NULL) {
            cout << "List Empty" << endl;
            return;
        }

        if (pos == 1) {
            if (head->next == head) {
                delete head;
                head = NULL;
            }
            else {
                node* temp = head;
                while (temp->next != head) {
                    temp = temp->next;
                }
                temp->next = head->next;
                delete head;
                head = temp->next;
            }
        }
        else {
            for (size_t i = 1; i < pos; i++) {
                slow = curr;
                curr = curr->next;
            }
            slow->next = curr->next;
            delete curr;
        }
        length--;
    }

    int josephs(int n, int m) {
        for (size_t i = 1; i <= n; i++) {
            insert(i, i);
        }

        node* curr = head;
        node* del = head->next;
        int val;

        while (head->next != head) {
            for (size_t i = 1; i < m; i++) {
                curr = curr->next;
                del = del->next;
            }
            curr->next = del->next;
            if (del == head) {
                head = head->next;
            }
            val = del->val;
            delete del;
            curr = curr->next;
            del = curr->next;
            cout<<"("<<val<<")"<<endl;
        }

        return head->val;
    }
};

int main(int argc, char const* argv[]) {
    list l1;
    cout << "Leader:" << l1.josephs(10, 3) << endl;
    return 0;
}
