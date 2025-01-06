#include <iostream>
#include <string>
using namespace std;

class Node {
public:
    char originalChar;
    string modifiedChar;
    Node* next;

    Node(char original, string modified) {
        originalChar = original;
        modifiedChar = modified;
        next = nullptr;
    }
};
class LinkedList {
private:
    Node* head;

public:
    LinkedList() {
        head = nullptr;
    }
    void append(char originalChar, string modifiedChar) {
        Node* new_node = new Node(originalChar, modifiedChar);
        if (head == nullptr) {
            head = new_node;
            return;
        }
        Node* last = head;
        while (last->next != nullptr) {
            last = last->next;
        }
        last->next = new_node;
    }
    void processString( string& str) {
        int position = 1;
        for (char currentChar : str) {
            string modifiedChar;
            if ((currentChar >= 'a' && currentChar <= 'z') || (currentChar >= 'A' && currentChar <= 'Z')) {
                if (currentChar == 'a' || currentChar == 'e' || currentChar == 'i' || currentChar == 'o' || currentChar == 'u' ||
                    currentChar == 'A' || currentChar == 'E' || currentChar == 'I' || currentChar == 'O' || currentChar == 'U') {
                    modifiedChar = string(position, 'Y') + currentChar;
                } else {
                    modifiedChar = currentChar + 'X' + to_string(position);
                }
            } else if (currentChar >= '0' && currentChar <= '9') {
                int digit = currentChar - '0';
                int squaredDigit = digit * digit;
                modifiedChar = to_string(squaredDigit);
            } else {
                modifiedChar = currentChar;
            }
            append(currentChar, modifiedChar);
            position++;
        }
    }
    void printList() {
        Node* current = head;
        while (current != nullptr) {
            cout << current->modifiedChar;
            current = current->next;
        }
        cout << endl;
    }
};

int main() {
    string inputString;
    cout<<"Enter String:"<<endl;
    cin>>inputString;
    LinkedList linkedList;
    linkedList.processString(inputString);
    cout << "Modified String: ";
    linkedList.printList();
    return 0;
}
