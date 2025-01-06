#include <iostream>
using namespace std;

class node {
public:
    node* next;
    int data;

    node(int val) {
        data = val;
        next = NULL;
    }
};

class Que {
private:
    node* front;
    node* rear;
    int length;

public:
    Que() {
        front = rear = NULL;
        length = 0;
    }

    void enque(int val) {
        node* n = new node(val);
        if (isEmpty()) {
            front = rear = n;
        } else {
            rear->next = n;
            rear = n;
        }
        length++;
    }

    int peek() {
        if (isEmpty()) {
            cout << "Queue is Empty" << endl;
            return -1;
        }
        return front->data;
    }

    int deque() {
        if (isEmpty()) {
            cout << "Queue is Empty" << endl;
            return -1;
        }
        node* temp = front;
        int val = temp->data;
        front = front->next;
        delete temp;
        length--;
        return val;
    }

    bool isEmpty() {
        return front == NULL;
    }

    void display() {
        node* curr = front;
        while (curr != NULL) {
            cout << curr->data << " ";
            curr = curr->next;
        }
        cout << endl;
    }

    void kreverse(int k) {
        Que q2, q3; // Temporary queues
  // Dequeue first k elements from the original queue and enqueue them into q2
        for (int i = 0; i < k; i++) {
            q2.enque(deque());
        }

        // Dequeue the rest of the elements from the original queue and enqueue them into q3
        while (!isEmpty()) {
            q3.enque(deque());
        }
        while (!q3.isEmpty()) {
            enque(q3.deque());
        }
        // Transfer elements from q2 to the original queue
        while (!q2.isEmpty()) {
            enque(q2.deque());
        }

        // Transfer elements from q3 to the original queue

    }
};

int main() {
    Que q1;
    q1.enque(1);
    q1.enque(2);
    q1.enque(3);
    q1.enque(4);
    q1.enque(5);
    q1.enque(6);
    cout << "Original queue: ";
    q1.display();

    q1.kreverse(3);

    cout << "Queue after k-reversal: ";
    q1.display();

    return 0;
}
