#include<iostream>
using namespace std;

class node {
public:
    int data;
    node *next;
    node(int val) {
        data = val;
        next = NULL;
    }
};

node* reverse(node* head) {
    node *curr = head;
    node *prev = NULL;
    while (curr != NULL) {
        node *next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

void display(node* head){
    node *temp=head;
    while (temp!=NULL) {
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"Null"<<endl;
}

class list {
private:
    node *head;
    int length;
public:
    list() {
        head = NULL;
        length = 0;
    }

    void insert(int pos, int val) {
        node *n = new node(val);
        if (pos == 1) {
            n->next = head;
            head = n;
            length++;
        }
        else {
            node *curr = head;
            for (int i = 1; i < pos - 1; i++) {
                curr = curr->next;
            }
            n->next = curr->next;
            curr->next = n;
            length++;
        }
    }

    void print() {
        node *curr = head;
        while (curr != NULL) {
            cout << curr->data << "->";
            curr = curr->next;
        }
        cout << "NULL" << endl;
    }

    bool palindrome() {
        if (head == NULL || head->next == NULL)
            return true;

        // Find the middle of the list
        node *slow = head;
        node *fast = head;
        while (fast->next != NULL && fast->next->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // Reverse the second half of the list
        slow->next = reverse(slow->next);
        node *secondHalf = slow->next;
        node *firstHalf = head;

        // Compare the first half with the reversed second half
        while (secondHalf != NULL) {
            if (firstHalf->data != secondHalf->data)
                return false;
            firstHalf = firstHalf->next;
            secondHalf = secondHalf->next;
        }

        // Restore the original list by reversing the reversed second half again
        slow->next = reverse(slow->next);
        return true;
    }
};

int main() {
    list head;
    head.insert(1, 1);
    head.insert(2, 2);
    head.insert(3, 2);
    head.insert(4, 1);
    head.print();

    if (head.palindrome())
        cout << "Palindrome" << endl;
    else
        cout << "Not a Palindrome" << endl;

    cout << "--------------" << endl;

    return 0;
}
