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

    void insert(int pos, string val) {
        node* n = new node(val);
        if (head == NULL) {
            head = n;
            n->next = head;
            n->prev = head;
        }
        else {
            node* curr = head;
            for (size_t i = 1; i < pos - 1; i++) {
                curr = curr->next;
            }
            n->next = curr->next;
            if (curr->next != head) {
                curr->next->prev = n;
            }
            curr->next = n;
            n->prev = curr;
        }
        length++;
    }

    void print() {
        node* temp = head;
        cout << "Current Person in the Circle: ";
        if (temp != NULL) {
            do {
                cout << temp->name << " ";
                temp = temp->next;
            } while (temp != head);
        }
        cout << endl;
    }

    string josephus(string n, int m) {
      if (head == NULL) {
          cout << "Circle is Empty" << endl;
          return "";
      }

      cout << "[1]ClockWise\n[2]Anti ClockWise" << endl;
      int choice;
      cin >> choice;

      node* curr = head;
      while (curr->name != n) {
          curr = curr->next;
      }

      string val;
      if (choice == 1) {
          node* del;
          while (curr->next != curr && curr->prev != curr) {
              for (int i = 1; i < m; i++) {
                  curr = curr->next;
              }
              del = curr->next;
              curr->next = del->next;
              del->next->prev = curr;
              if (del == head) {
                  head = head->next;
              }
              val = del->name;
              delete del;
              curr = curr->next;
          }
      } else if (choice == 2) { // Anti-clockwise elimination
          node* del;
          while (curr->next != curr && curr->prev != curr) {
              for (int i = 1; i < m; i++) {
                  curr = curr->prev;
              }
              del = curr->prev;
              curr->prev = del->prev;
              del->prev->next = curr;
              if (del == head) {
                  head = head->prev;
              }
              val = del->name;
              delete del;
              curr = curr->prev;
          }
      }


      if (head->next == head) {
          val = head->name;
          delete head;
          head = NULL;
      }

      return val;
  }


};

int main(int argc, char const* argv[]) {
    linkedlist l1;
    int count = 1, ch;
    do {
        cout << "[1]Add Person\n[2]Start Elimination\n[0]Exit\nYour Choice" << endl;
        cin >> ch;
        if (ch == 1) {
            string name;
            cout << "Enter Player Name:";
            cin >> name;
            l1.insert(count, name);
            count++;
            cout << endl;
            cout << "Person " << name << " Added to the Circle" << endl;
            cout << endl;
            l1.print();
            cout << endl;
        }
        else if (ch == 2) {
            int m;
            string start;
            cout << "Enter the starting point:" << endl;
            cin >> start;
            cout << "Enter the jump Value:";
            cin >> m;
            string winner = l1.josephus(start, m);
            cout << "Winner: " << winner << endl;
        }
    } while (ch != 0);

    l1.print();

    return 0;
}
