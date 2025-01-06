#include <iostream>
#include <string>
using namespace std;

class Node {
public:
    string name;
    Node* prev;
    Node* next;

    Node(string val) {
        name = val;
        prev = next = NULL;
    }
};

class LinkedList {
private:
    Node* head;
    int size;

public:
    LinkedList() : head(NULL), size(0) {}

    void addPerson(string name) {
        Node* newNode = new Node(name);
        if (head == NULL) {
            head = newNode;
            newNode->prev = newNode->next = newNode;
        } else {
            Node* last = head->prev;
            newNode->next = head;
            newNode->prev = last;
            head->prev = newNode;
            last->next = newNode;
        }
        size++;
    }

    void printCircle() {
        if (head == NULL) {
            cout << "No persons in the circle." << endl;
            return;
        }
        Node* temp = head;
        do {
            cout << temp->name << " ";
            temp = temp->next;
        } while (temp != head);
        cout << endl;
    }

    string josephus(string start, int m, bool clockwise) {
        if (head == NULL) {
            return "No persons in the circle.";
        }
        Node* current = head;
        while (current->name != start) {
            current = current->next;
        }
        while (size > 1) {
            for (int i = 1; i < m; i++) {
                current = clockwise ? current->next : current->prev;
            }
            Node* toDelete = clockwise ? current->next : current->prev;
            if (toDelete == head) {
                head = toDelete->next;
            }
            current->next = toDelete->next;
            current->prev = toDelete->prev;
            toDelete->next->prev = current;
            toDelete->prev->next = current;
            delete toDelete;
            size--;
        }
        return current->name;
    }
};
int main() {
    LinkedList circle;
    int choice;
    string name, start;
    int m;
    bool clockwise;

    do {
        cout << "--- Josephus Problem Simulator ---" << endl;
        cout << "1. Add Person" << endl;
        cout << "2. Start Elimination Process" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter the name for the person: ";
                cin >> name;
                circle.addPerson(name);
                cout << "Person " << name << " added to the circle." << endl;
                circle.printCircle();
                break;
                case 2:
        cout << "Enter the starting point: ";
        cin >> start;
        cout << "Enter the jump value: ";
        cin >> m;
        int directionChoice; // Use a different variable for the direction choice
        cout << "Choose the direction (1. Clockwise / 2. Anticlockwise): ";
        cin >> directionChoice; // Read the direction choice into the new variable
        clockwise = (directionChoice == 1); // Use the new variable to determine the direction
        string survivor = circle.josephus(start, m, clockwise);
        cout << "The survivor is " << survivor << "." << endl;
        break;

            case 3:
                cout << "Exiting the program..." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 3);

    return 0;
}
