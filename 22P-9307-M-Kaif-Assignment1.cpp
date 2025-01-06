#include <iostream>
using namespace std;

class node {
public:
    string name;
    node* prev;
    node* next;
    node(string val) {
        prev = next = NULL;
        name = val;
    }
};

class linkedlist {
private:
    int length;
    node* head;
public:
    linkedlist() {
        length = 0;
        head = NULL;
    }
    bool isempty(){
      if (head==NULL) {
        return true;
      }
      else
      return false;
    }
    void insert(string val) {
        node* n = new node(val);
        if (head == NULL) {
            head = n;
            n->next = n;
            n->prev = n;
        } else {
            node* curr = head;
            while (curr->next != head) {
                curr = curr->next;
            }
            curr->next = n;
            n->prev = curr;
            n->next = head;
            head->prev = n;
        }
        length++;
    }

    void print() {
        node* temp = head;
        cout << "Current Person in the Circle: ";
        if (temp != NULL) {
            node* curr = head;
            do {
                cout << curr->name << " ";
                curr = curr->next;
            } while (curr != head);
        }
        cout << endl;
    }

    string josephus(string n, int m) {
        if (head == NULL) {
            cout << "Circle is Empty" << endl;
            return "";
        }

        node* curr = head;
        while (curr->name != n) {
            curr = curr->next;
            if (curr == head) {
                cout << "Person " << n << " not found in the circle." << endl;
                return "";
            }
        }

        cout << "[1]ClockWise\n[2]Anti ClockWise" << endl;
        int choice;
        cin >> choice;
        string val;

        if (choice == 1) {
            while (curr->next!=curr) {
        for (int i = 1; i < m; i++) {
        curr = curr->next;
                }

        node* toDelete = curr->next;
                curr->next = toDelete->next;
        toDelete->next->prev = curr;
        if (toDelete == head) {
            head = curr->next;
        }
        cout << "Eliminating: " << toDelete->name << endl;
        delete toDelete;
        length--;
        curr=curr->next;
    }
    val = curr->name;
        }
        else if (choice == 2) {
      while (curr->prev!=curr) {
          for (int i = 1; i < m; i++) {
              curr = curr->prev;
          }
          cout << "Eliminating: " << curr->name << endl;
          node* toDelete = curr;
          curr->prev->next = curr->next;
          curr->next->prev = curr->prev;
          if (toDelete == head) {
              head = curr->next;
                }
          delete toDelete;
          length--;
            curr=curr->prev;
          }
          val = curr->name;
        }
        return val;
    }
};

int main(int argc, char const* argv[]) {
    linkedlist l1;
    int ch;
    do {
        cout << "[1]Add Person\n[2]Start Elimination\n[0]Exit\nYour Choice" << endl;
        cin >> ch;
        if (ch == 1) {
            string name;
            cout << "Enter Player Name:";
            cin >> name;
            l1.insert(name);
            cout << endl;
            cout << "Person " << name << " Added to the Circle" << endl;
            cout << endl;
            l1.print();
            cout << endl;
        } else if (ch == 2) {
            int m;
            string start;
            if (l1.isempty()) {
              cout<<"Circle is Empty"<<endl;
            }
            else{
            cout << "Enter the starting point:" << endl;
            cin >> start;
            cout << "Enter the jump Value:";
            cin >> m;
            string winner = l1.josephus(start, m);
            cout << "Winner: " << winner << endl;
          }
        }
    } while (ch != 0);

    l1.print();

    return 0;
}
