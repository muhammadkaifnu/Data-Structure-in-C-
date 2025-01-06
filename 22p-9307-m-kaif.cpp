#include <iostream>
using namespace std;

class node {
public:
    char data;
    node* next;
    node(char data) {
        this->data = data;
        next = NULL;
    }
};

class list {
private:
    node* head;
    int length;

public:
    list() {
        head = NULL;
        length = 0;
    }

    void insert(char data) {
        node* n = new node(data);
        if (head == NULL) {
            head = n;
        }
        else {
            node* curr = head;
            while (curr->next != NULL) {
                curr = curr->next;
            }
            curr->next = n;
        }
        length++;
    }

    void Encryption() {
        node* curr = head;
        int count = 1;
        while (curr != NULL) {
            if (curr->data != 'a' && curr->data != 'e' && curr->data != 'i' && curr->data != 'o' && curr->data != 'u') {
                node* n = new node('X');
                node* c = new node(count + '0');
                n->next = c;
                c->next = curr->next;
                curr->next = n;
                curr = curr->next->next;
                count++;
            }
            else if (curr->data >= '0' && curr->data <= '9') {
                int digit = curr->data - '0';
                int square = digit * digit;
                curr->data = square + '0';
                curr = curr->next;
            }
            else {
                node* n = new node('Y');
                node* c = new node(count + '0');
                n->next = c;
                c->next = curr->next;
                curr->next = n;
                curr = curr->next->next;
                count++;
            }
        }
    }

    void print() {
        node* curr = head;
        while (curr != NULL) {
            cout << curr->data;
            curr = curr->next;
        }
    }
};

int main(int argc, char const* argv[]) {
    list l1;
    l1.insert('h');
    l1.insert('e');
    l1.insert('l');
    l1.insert('l');
    l1.insert('o');
    l1.Encryption();
    l1.print();
    return 0;
}
