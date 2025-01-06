#include <iostream>
#include <string>
using namespace std;
class Student {
public:
    string rollNumber;
    string name;
    string fatherName;
    string department;
    string degree;

    Student(string roll, string n, string father, string dept, string deg)
        : rollNumber(roll), name(n), fatherName(father), department(dept), degree(deg) {}
};
class Node {
public:
    Student* data;
    Node* next;

    Node(Student* s) : data(s), next(nullptr) {}
};
class HashTable {
private:
    int tableSize;
    Node** table;
public:
    HashTable(int size) : tableSize(size) {
        table = new Node*[tableSize]();
        for (int i = 0; i < tableSize; ++i) {
            table[i] = nullptr;
        }
    }
    ~HashTable() {
        for (int i = 0; i < tableSize; ++i) {
            Node* current = table[i];
            while (current != nullptr) {
                Node* prev = current;
                current = current->next;
                delete prev;
            }
        }
        delete[] table;
    }
    void insert(Student* student) {
        int index = hash(student->rollNumber);
        Node* newNode = new Node(student);
        if (table[index] == nullptr) {
            table[index] = newNode;
        } else {
            Node* current = table[index];
            while (current->next != nullptr) {
                current = current->next;
            }
            current->next = newNode;
        }
    }
    Student* search(string rollNumber) {
        int index = hash(rollNumber);
        Node* current = table[index];
        while (current != nullptr) {
            if (current->data->rollNumber == rollNumber) {
                return current->data;
            }
            current = current->next;
        }
        return nullptr;
    }
private:
    int hash(string rollNumber) {
        string year = rollNumber.substr(0, 2);
        int admissionYear = stoi(year);
        return admissionYear % tableSize;
    }
};
int main() {
    HashTable studentTable(100);
    Student* student1 = new Student("22P-9307", "Kaif", "Iqbal", "Software Engineering", "Bachelor");
    Student* student2 = new Student("22P-9301", "Adil", "Anwar", "Software Engineering", "Bachelor");
    studentTable.insert(student1);
    studentTable.insert(student2);
    string rollToSearch = "22P-9301";
    Student* foundStudent = studentTable.search(rollToSearch);
    if (foundStudent != nullptr) {
        cout << "Student found: " << foundStudent->name << endl;
    } else {
        cout << "Student not found." << endl;
    }
    return 0;
}
