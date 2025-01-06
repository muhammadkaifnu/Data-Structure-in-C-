#include <iostream>
#include <string>

using namespace std;

// Linked list node structure
struct Node {
    char data;
    Node* next;
    Node(char val) : data(val), next(nullptr) {}
};

// Function to rotate a linked list
void rotate(Node*& head) {
    if (head == nullptr || head->next == nullptr)
        return;

    Node* last = head;
    while (last->next != nullptr)
        last = last->next;

    last->next = head;
    head = head->next;
    last->next->next = nullptr;
}

// Function to check if a character is a vowel
bool isVowel(char ch) {
    ch = tolower(ch);
    return (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'y');
}

// Function to convert a string to pig Latin form
string toPigLatin(const string& str) {
    if (str.empty())
        return "";

    Node* head = nullptr;
    Node* tail = nullptr;

    // Create linked list from the string
    for (int i = 0; i < str.length(); ++i) {
        Node* newNode = new Node(str[i]);
        if (head == nullptr) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    string pigLatin;

    // Case 1: String begins with a vowel
    if (isVowel(head->data)) {
        pigLatin = str + "-way";
    } else {
        // Case 2: String does not begin with a vowel
        while (!isVowel(head->data)) {
            rotate(head);
        }
        pigLatin = "";
        while (head != nullptr) {
            pigLatin += head->data;
            head = head->next;
        }
        pigLatin += "-ay";
    }

    // Free memory
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return pigLatin;
}

int main() {
    string input;
    cout << "Enter a string: ";
    getline(cin, input);
    cout << "Pig Latin form: " << toPigLatin(input) << endl;
    return 0;
}
